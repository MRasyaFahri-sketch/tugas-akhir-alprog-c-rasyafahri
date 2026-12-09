# Usulan-Masalah.md
```markdown

## 1. Konteks dan Calon Pengguna
Masalah terjadi di lingkungan tempat tinggal kos mahasiswa yang menyimpan bahan makanan harian di kamar atau dapur bersama. Calon pengguna program ini adalah mahasiswa (anak kos) yang membeli serta mengelola persediaan bahan pangan secara mandiri.

## 2. Masalah dan Cara Penanganan Saat Ini
Anak kos sering lupa jumlah sisa bahan pangan yang masih tersedia di kamar karena tidak pernah dicatat. Selama ini pengecekan hanya dilakukan secara visual saat hendak memasak atau belanja, sehingga sering terjadi pembelian bahan yang sebenarnya masih ada atau bahan habis secara mendadak.

## 3. Bukti Tahap Empathize
Berdasarkan pengalaman pribadi dan pengamatan langsung di lingkungan kos, beberapa kali bahan seperti telur dan bumbu dasar dibeli ulang padahal stok lama masih tersisa, sementara bahan pokok lain habis tanpa disadari saat malam hari karena tidak ada catatan stok dan perkiraan nilainya.

## 4. Solusi dan Manfaat
Dibuat program berbasis terminal dalam bahasa C untuk mencatat nama bahan, sisa stok, dan harga satuan. Program membantu pengguna melihat daftar persediaan, menghitung total nilai aset bahan pangan dan rata-rata harganya, mengurutkan stok dari yang paling sedikit untuk prioritas belanja, serta mencari bahan tertentu dengan cepat.

## 5. Batasan Program
Tidak mengelola tanggal kedaluwarsa, nilai gizi, maupun penyimpanan permanen ke file eksternal.
Input nama bahan tidak bisa menggunakan spasi, tetapi harus menggunakan garis bawah

## 6. Rencana Data, Sorting, dan Searching
**Struktur Data:** * `array of struct BahanPangan` kapasitas 25 item (minimal 5 data simulasi awal) berisi `nama`, `stok`, dan `harga`.
**Sorting:** Mengurutkan data berdasarkan `stok` terkecil ke terbesar menggunakan algoritma **Bubble Sort** buatan sendiri agar pengguna segera mengetahui bahan yang paling menipis.
**Searching:** Mencari data berdasarkan potongan `nama` bahan menggunakan algoritma **Linear Search** buatan sendiri agar pengguna dapat mengecek ketersediaan satu bahan tanpa menelusuri seluruh tabel.