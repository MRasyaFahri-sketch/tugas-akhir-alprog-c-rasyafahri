# `Laporan.md` 

* **Nama:** Muhammad Rasya Fahri
* **NIM:** 2613132
* **Kelas:** MKB 1B
* **Link Presentasi Video:** https://youtu.be/TJ4YfgclN44?si=Ih4A3WuXuOzj1VgD

## 1. Analisis Masalah & Bukti Empathize
Mahasiswa yang tinggal di kos sering kesulitan memantau sisa persediaan bahan pangan harian (seperti beras, telur, mi instan, minyak goreng, dan bumbu dapur) karena tidak memiliki pencatatan sederhana. Berdasarkan pengamatan dan pengalaman sehari-hari di kos, ketiadaan catatan stok membuat kita atau mahasiswa yang tinggal di kos sering membeli bahan yang sebenarnya masih tersedia atau kehabisan bahan pokok saat ingin memasak.

## 2. Solusi dan Batasan
Solusi yang dibuat adalah aplikasi berbahasa C yang memungkinkan pengguna, terutama mahasiswa anak kos dapat menambahkan data bahan pangan, melihat tabel persediaan beserta subtotal nilainya, merekap total unit dan dapat memperkirakan nilai rupiah seluruh stok, mengurutkan bahan dari stok paling sedikit, serta mencari bahan berdasarkan nama.

Batasan program ini adalah input nama bahan yang tidak bisa menggunakan spasi, produk yang diinput hanya 25 saja maksimalnya,jadi tidak bisa memasukkan semuanya jika memiliki lebih dari 25 data atau bahan yang harus dimasukkan, serta di program ini belum mencatat perhitungan tanggal kedaluwarsa.

## 3. Rancangan Data dan Pembagian Fungsi
Program menggunakan `struct BahanPangan` dengan tiga atribut inti (`nama`, `stok`, dan `harga`) yang disimpan dalam array `daftar[25]` dengan 6 data simulasi awal. Logika program dibagi menjadi enam fungsi terpisah di luar `main()`: `isiDataAwal()`, `tambahBahan()`, `tampilkanBahan()`, `rekapPersediaan()`, `urutkanStok()`, dan `cariBahan()`.

## 4. Pemilihan Algoritma Sorting dan Searching
* **Sorting (Bubble Sort):** Dipilih untuk mengurutkan data berdasarkan stok dari terkecil ke terbesar. Dengan jumlah data maksimal 25 item, *Bubble Sort* sangat efisien, mudah diimplementasikan secara mandiri, dan langsung membantu pengguna melihat bahan mana yang stoknya paling sedikit untuk segera dibeli.
* **Searching (Linear Search):** Dipilih untuk mencari bahan berdasarkan kata kunci `nama`. Karena pengguna sering hanya mengingat sebagian nama bahan (misalnya `"Telur"` untuk `"Telur_Ayam"`), *Linear Search* yang dipadukan dengan `strstr()` memungkinkan pencocokan sebagian kata (*substring*) tanpa mewajibkan data terurut berdasarkan abjad terlebih dahulu.

## 5. Keterbatasan Program
Data masih tersimpan sementara di RAM selama program aktif dan pencarian kata kunci masih membedakan huruf kapital dan huruf kecil (*case-sensitive*).