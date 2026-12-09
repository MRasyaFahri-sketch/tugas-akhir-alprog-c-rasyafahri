# Pelacak Persediaan Bahan Pangan Anak Kos

**Nama Lengkap:** Muhammad Rasya Fahri
 
**Kelas:** MKB 1B

**Mata Kuliah:** Algoritma dan Pemrograman C

**Link Video Presentasi:** https://youtu.be/TJ4YfgclN44?si=Ih4A3WuXuOzj1VgD

---

## Ringkasan Masalah, Pengguna, Solusi, dan Batasan

* **Masalah:** Mahasiswa yang tinggal di kos sering lupa sisa stok bahan pangan harian yang dimiliki (seperti beras, telur, mi instan, minyak goreng, dan bumbu) sehingga bahan sering terbeli ganda atau habis mendadak saat ingin memasak.
* **Calon Pengguna:** Mahasiswa/anak kos yang menyimpan dan mengelola stok bahan makanan sendiri.
* **Solusi:** Program berbasis terminal dalam bahasa C untuk mencatat nama bahan, sisa stok, dan harga satuan, menampilkan rincian subtotal, merekap total unit serta total nilai persediaan, mengurutkan bahan dari stok paling sedikit, dan mencari bahan berdasarkan nama.
* **Batasan:** Program belum memiliki fitur penyimpanan permanen (data hilang saat aplikasi ditutup), pencarian masih membedakan huruf besar dan kecil, serta input nama bahan perlu ditulis tanpa spasi (menggunakan `_`).

---

## Daftar Fitur & Pemetaan Konsep Pemrograman

Seluruh kode sumber berada di berkas `src/main.c` dengan kapasitas maksimal **25 data** (`MAX_DATA = 25`) dan **6 data contoh** bawaan:

| Konsep | Implementasi | Lokasi Fungsi / Berkas |
| :--- | :--- | :--- |
| **Array of Struct** | `struct BahanPangan` (`nama`, `stok`, `harga`) disimpan dalam `daftar[25]` | Deklarasi global & `main()` (`src/main.c`) |
| **Inisialisasi Data** | Mengisi 6 data contoh awal saat program dimulai | `isiDataAwal()` (`src/main.c`) |
| **Input & Validasi** | Menambah data baru dengan validasi kapasitas penuh dan angka negatif | `tambahBahan()` (`src/main.c`) |
| **Tampilan Data** | Menampilkan daftar bahan beserta subtotal (`stok * harga`) dalam tabel | `tampilkanBahan()` (`src/main.c`) |
| **Pengolahan Bermakna** | Menghitung total unit stok, total nilai persediaan, dan rata-rata harga | `rekapPersediaan()` (`src/main.c`) |
| **Sorting** | Mengurutkan bahan dari `stok` terkecil ke terbesar menggunakan **Bubble Sort** | `urutkanStok()` (`src/main.c`) |
| **Searching** | Mencari bahan berdasarkan kata kunci `nama` menggunakan **Linear Search** | `cariBahan()` (`src/main.c`) |

---

## Kompilasi

* **Compiler / Lingkungan:** GCC (`gcc`) pada terminal Windows (MinGW), Linux, atau macOS.
* **Perintah Kompilasi:**
  ```bash
  gcc -Wall -Wextra src/main.c -o pelacak_pangan

## Cara Menjalankan
  Bash
./pelacak_pangan

