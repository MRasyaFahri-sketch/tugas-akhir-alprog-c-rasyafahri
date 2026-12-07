#include <stdio.h>
#include <string.h>

#define MAX_DATA 25

struct BahanPangan {
    char nama[25];
    int stok;
    int harga;
};


void isiDataAwal(struct BahanPangan data[], int *jumlah);
void tambahBahan(struct BahanPangan data[], int *jumlah);
void tampilkanBahan(struct BahanPangan data[], int jumlah);
void rekapPersediaan(struct BahanPangan data[], int jumlah);
void urutkanStok(struct BahanPangan data[], int jumlah);
void cariBahan(struct BahanPangan data[], int jumlah);

int main() {
    struct BahanPangan daftar[MAX_DATA];
    int jumlah = 0;
    int pilihan;

    // Memasukkan 6 data contoh di awal //
    isiDataAwal(daftar, &jumlah);

    do {
        printf("\n=================================================\n");
        printf("  PELACAK PERSEDIAAN BAHAN PANGAN HARIAN ANAK KOS\n");
        printf("=================================================\n");
        printf("1. Tambah bahan pangan\n");
        printf("2. Tampilkan semua bahan\n");
        printf("3. Rekap total nilai & rata-rata harga\n");
        printf("4. Urutkan dari stok paling sedikit (Bubble Sort)\n");
        printf("5. Cari bahan berdasarkan nama (Linear Search)\n");
        printf("0. Keluar\n");
        printf("-------------------------------------------------\n");
        printf("Pilih menu (0-5): ");

        // Validasi jika input bukan angka //
        if (scanf("%d", &pilihan) != 1) {
            while (getchar() != '\n');
            printf("Input salah! Masukkan angka 0 sampai 5.\n");
            pilihan = -1;
            continue;
        }

        switch (pilihan) {
            case 1:
                tambahBahan(daftar, &jumlah);
                break;
            case 2:
                tampilkanBahan(daftar, jumlah);
                break;
            case 3:
                rekapPersediaan(daftar, jumlah);
                break;
            case 4:
                urutkanStok(daftar, jumlah);
                break;
            case 5:
                cariBahan(daftar, jumlah);
                break;
            case 0:
                printf("Program selesai. Terima kasih!\n");
                break;
            default:
                printf("Pilihan tidak valid! Pilih 0 sampai 5.\n");
        }
    } while (pilihan != 0);

    return 0;
}

// Fungsi 1: Mengisi 6 data contoh //
void isiDataAwal(struct BahanPangan data[], int *jumlah) {
    struct BahanPangan contoh[6] = {
        {"Beras_5kg", 1, 72000},
        {"Telur_Ayam", 4, 2200},
        {"Mi_Instan", 8, 3200},
        {"Bawang_Putih", 2, 4000},
        {"Minyak_1L", 1, 17500},
        {"Sawi_Hijau", 3, 5000}
    };

    for (int i = 0; i < 6; i++) {
        data[i] = contoh[i];
    }
    *jumlah = 6;
}

// Fungsi 2: Menambah data baru dengan validasi //
void tambahBahan(struct BahanPangan data[], int *jumlah) {
    if (*jumlah >= MAX_DATA) {
        printf("\nKapasitas penuh! Maksimal %d data.\n", MAX_DATA);
        return;
    }

    int idx = *jumlah;

    printf("\n--- Tambah Bahan Pangan ---\n");
    printf("Nama bahan (tanpa spasi, misal Kecap_Manis): ");
    scanf("%24s", data[idx].nama);

    printf("Jumlah sisa stok: ");
    scanf("%d", &data[idx].stok);
    if (data[idx].stok < 0) {
        printf("Stok tidak boleh negatif! Data dibatalkan.\n");
        return;
    }

    printf("Harga satuan (Rp): ");
    scanf("%d", &data[idx].harga);
    if (data[idx].harga < 0) {
        printf("Harga tidak boleh negatif! Data dibatalkan.\n");
        return;
    }

    (*jumlah)++;
    printf("Bahan '%s' berhasil ditambahkan!\n", data[idx].nama);
}

// Fungsi 3: Menampilkan semua data dalam tabel //
void tampilkanBahan(struct BahanPangan data[], int jumlah) {
    if (jumlah == 0) {
        printf("\nData masih kosong!\n");
        return;
    }

    printf("\n--- Daftar Persediaan Bahan (%d/%d) ---\n", jumlah, MAX_DATA);
    printf("No | Nama Bahan       | Stok | Harga Satuan | Subtotal\n");
    printf("--------------------------------------------------------\n");

    for (int i = 0; i < jumlah; i++) {
        int subtotal = data[i].stok * data[i].harga;
        printf("%-2d | %-16s | %-4d | Rp%-10d | Rp%d\n",
               i + 1,
               data[i].nama,
               data[i].stok,
               data[i].harga,
               subtotal);
    }
}

// Fungsi 4: Pengolahan data (total stok, total nilai, rata-rata harga) //
void rekapPersediaan(struct BahanPangan data[], int jumlah) {
    if (jumlah == 0) {
        printf("\nData masih kosong, belum bisa direkap!\n");
        return;
    }

    int total_unit = 0;
    int total_nilai = 0;
    int total_harga = 0;

    for (int i = 0; i < jumlah; i++) {
        total_unit += data[i].stok;
        total_nilai += data[i].stok * data[i].harga;
        total_harga += data[i].harga;
    }

    int rata_harga = total_harga / jumlah;

    printf("\n--- Hasil Rekap Persediaan ---\n");
    printf("Total jenis bahan         : %d jenis\n", jumlah);
    printf("Total seluruh unit stok   : %d unit\n", total_unit);
    printf("Total nilai persediaan    : Rp%d\n", total_nilai);
    printf("Rata-rata harga per jenis : Rp%d\n", rata_harga);
}

// Fungsi 5: Sorting dengan Bubble Sort (dari stok terkecil ke terbesar) //
void urutkanStok(struct BahanPangan data[], int jumlah) {
    if (jumlah == 0) {
        printf("\nData masih kosong!\n");
        return;
    }

    for (int i = 0; i < jumlah - 1; i++) {
        for (int j = 0; j < jumlah - i - 1; j++) {
            if (data[j].stok > data[j + 1].stok) {
                struct BahanPangan temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }

    printf("\nData berhasil diurutkan dari stok paling sedikit (Bubble Sort):\n");
    tampilkanBahan(data, jumlah);
}

// Fungsi 6: Searching dengan Linear Search berdasarkan nama bahan //
void cariBahan(struct BahanPangan data[], int jumlah) {
    if (jumlah == 0) {
        printf("\nData masih kosong!\n");
        return;
    }

    char cari[25];
    int ketemu = 0;

    printf("\nMasukkan nama bahan yang dicari (contoh: Telur): ");
    scanf("%24s", cari);

    printf("\n--- Hasil Pencarian ---\n");
    for (int i = 0; i < jumlah; i++) {
        if (strstr(data[i].nama, cari) != NULL) {
            printf("- %s | Stok: %d | Harga: Rp%d | Subtotal: Rp%d\n",
                   data[i].nama,
                   data[i].stok,
                   data[i].harga,
                   data[i].stok * data[i].harga);
            ketemu++;
        }
    }

    if (ketemu == 0) {
        printf("Bahan '%s' tidak ditemukan.\n", cari);
    }
}