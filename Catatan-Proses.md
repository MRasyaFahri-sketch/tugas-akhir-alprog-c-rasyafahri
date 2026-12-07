## Entri 1 — Tahap 1: Pemilihan Masalah & Penyederhanaan Struktur Data
**Tanggal / Tahap:** 3 Desember 2026 (Tahap 1 - Usulan Masalah)
**Pekerjaan yang Dilakukan:** Merumuskan masalah pencatatan stok bahan pangan anak kos dan merancang struktur `struct BahanPangan`.
**Kendala / Keputusan:** Rancangan awal memuat 7 variabel (termasuk kategori, batas minimal, dan tanggal kedaluwarsa `YYYYMM`) yang dinilai terlalu kompleks untuk dikelola dan rawan salah input format tanggal. Diputuskan menyederhanakan `struct` menjadi 3 variabel inti (`nama`, `stok`, `harga`).
**Perubahan yang Dibuat:** Fokus pengolahan data diarahkan pada perhitungan subtotal per item, total unit stok, total nilai persediaan, rata-rata harga, serta pengurutan berdasarkan stok terkecil.

## Entri 2 — Tahap 2: Implementasi Fungsi & Perbaikan Validasi Input Menu
**Tanggal / Tahap:** 5 Desember 2026 (Tahap 2 - Rancangan dan Progres)
**Pekerjaan yang Dilakukan:** Menyusun fungsi `main()` beserta enam fungsi pendamping (`isiDataAwal`, `tambahBahan`, `tampilkanBahan`, `rekapPersediaan`, `urutkanStok`, dan `cariBahan`).
**Kendala / Keputusan:** Ketika pengguna tidak sengaja memasukkan huruf pada pilihan menu (`scanf("%d", &pilihan)`), program mengalami perulangan tak terbatas (*infinite loop*) karena karakter huruf tetap tertinggal di *input buffer*.
**Perubahan yang Dibuat:** Menambahkan pengecekan `if (scanf("%d", &pilihan) != 1)` yang diikuti `while (getchar() != '\n');` untuk membersihkan sisa karakter salah sebelum menampilkan ulang menu.

## Entri 3 — Tahap 3: Pengujian Akhir, Flowchart, dan Penyusunan Dokumentasi
**Tanggal / Tahap:** 7 Desember 2026 (Tahap 3 - Hasil Akhir)
**Pekerjaan yang Dilakukan:** Menjalankan 7 skenario pengujian di terminal, membuat diagram alir (*flowchart*) program utama dan sub-fungsi, serta menyusun seluruh dokumen repositori (`README.md` dan folder `docs/`).
**Kendala / Keputusan:** Memastikan pembacaan string nama bahan tidak melebihi kapasitas array `char nama[25]`.
**Perubahan yang Dibuat:** Membatasi lebar format input menjadi `scanf("%24s", ...)` pada `tambahBahan()` dan `cariBahan()` untuk mencegah *buffer overflow*.