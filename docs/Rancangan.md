# Rancangan

1. Flowchart

    terdapat di file trpisah "flowchart.png"

2. Rancangan Struct
Program menggunakan satu tipe data `struct BahanPangan` yang menyimpan 3 atribut inti untuk setiap jenis bahan makanan, serta ditampung dalam array berkapasitas maksimal 25 data

```c
#define MAX_DATA 25

struct BahanPangan {
    char nama[25]; // Nama bahan pangan (ditulis tanpa spasi, misal: Telur_Ayam)
    int stok;      // Jumlah sisa stok saat ini
    int harga;     // Harga satuan dalam rupiah
};


3. Daftar Fungsi
- main(): Mengatur alur menu berulang (do-while), memvalidasi agar input pilihan menu berupa angka, dan memanggil fungsi sesuai menu yang dipilih (0–5).

- isiDataAwal(data, &jumlah): Mengisi 6 data contoh awal ke dalam array daftar saat program dimulai.

- tambahBahan(data, &jumlah): Menambahkan data baru ke array dengan validasi kapasitas penuh (jumlah >= 25) serta menolak input stok atau harga negatif.

- tampilkanBahan(data, jumlah): Mengecek kondisi data kosong (jumlah == 0) dan menampilkan daftar seluruh bahan beserta nilai subtotal (stok * harga) dalam format tabel.

- rekapPersediaan(data, jumlah): Melakukan pengolahan data untuk menghitung total jenis bahan, total seluruh unit stok, total nilai persediaan dalam rupiah, dan rata-rata harga per jenis bahan.

- urutkanStok(data, jumlah): Mengurutkan data berdasarkan stok dari yang paling sedikit ke terbanyak menggunakan algoritma Bubble Sort, lalu menampilkan hasilnya.

- cariBahan(data, jumlah): Mencari bahan berdasarkan kata kunci nama menggunakan algoritma Linear Search dengan pencocokan sebagian kata (strstr).


4.Kode Non-Final yang Dapat Dijalankan

#include <stdio.h>
#define MAX 25

struct Bahan { char nama[25]; int stok, harga; };

void isiAwal(struct Bahan d[], int *n) {
    struct Bahan awal[6] = {
        {"Beras_5kg", 1, 72000}, {"Telur_Ayam", 4, 2200}, {"Mi_Instan", 8, 3200},
        {"Bawang_Putih", 2, 4000}, {"Minyak_1L", 1, 17500}, {"Sawi_Hijau", 3, 5000}
    };
    for (int i = 0; i < 6; i++) d[i] = awal[i];
    *n = 6;
}

void tambah(struct Bahan d[], int *n) {
    if (*n >= MAX) { printf("Penuh!\n"); return; }
    printf("Nama stok harga: ");
    scanf("%24s %d %d", d[*n].nama, &d[*n].stok, &d[*n].harga);
    (*n)++;
}

void tampil(struct Bahan d[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d. %s | stok:%d | Rp%d | sub:Rp%d\n", i+1, d[i].nama, d[i].stok, d[i].harga, d[i].stok*d[i].harga);
}

void rekap(struct Bahan d[], int n) {
    int unit = 0, nilai = 0, totHarga = 0;
    for (int i = 0; i < n; i++) { unit += d[i].stok; nilai += d[i].stok*d[i].harga; totHarga += d[i].harga; }
    printf("Jenis:%d | Unit:%d | Nilai:Rp%d | Rata:Rp%d\n", n, unit, nilai, n ? totHarga/n : 0);
}

int main() {
    struct Bahan d[MAX];
    int n = 0, pilih;
    isiAwal(d, &n);
    do {
        printf("\n1.Tambah 2.Tampil 3.Rekap 0.Keluar\nPilih: ");
        scanf("%d", &pilih);
        if (pilih == 1) tambah(d, &n);
        else if (pilih == 2) tampil(d, n);
        else if (pilih == 3) rekap(d, n);
    } while (pilih != 0);
    return 0;
}

Pada tahap pengujian kode non-final, ditemukan kendala ketika pengguna tidak sengaja mengetikkan huruf atau karakter selain angka saat program meminta pilihan menu melalui scanf("%d", &pilihan). Alih-alih menampilkan pesan peringatan dan meminta input ulang, program justru masuk ke dalam perulangan tak terbatas (infinite loop) yang mencetak daftar menu terus-menerus di layar. Hal ini terjadi karena fungsi scanf("%d", ...) gagal membaca karakter huruf sebagai bilangan bulat, sehingga karakter tersebut tetap tertinggal di dalam input buffer dan terus dibaca ulang pada setiap putaran perulangan do-while.

Untuk mengatasi masalah tersebut, mekanisme pembacaan menu pada versi final diperbaiki dengan memeriksa nilai kembalian fungsi scanf menggunakan kondisi if (scanf("%d", &pilihan) != 1). Apabila input yang dimasukkan bukan angka yang valid, program akan menjalankan perulangan while (getchar() != '\n'); untuk membuang seluruh sisa karakter yang salah dari buffer hingga tombol Enter ditemukan, kemudian menampilkan pesan peringatan dan mengarahkan pengguna kembali ke menu utama dengan aman. Selain perbaikan pada pembacaan menu, ditambahkan juga validasi penolakan angka negatif pada jumlah stok dan harga agar data yang tersimpan tetap masuk akal.