# Pengujian Program

| No. | Skenario / Input | Hasil Diharapkan | Hasil Aktual | Status | Catatan |
| :---: | :--- | :--- | :--- | :---: | :--- |
| 1 | **Alur normal tambah data valid:** Pilih menu `1`, input `Kecap_Manis`, stok `2`, harga `12000` | Data tersimpan di urutan ke-7 dan pesan konfirmasi muncul | Data `Kecap_Manis` tampil di tabel menu `2` dengan subtotal `Rp24000` | Berhasil | Validasi input normal berjalan baik |
| 2 | **Pengolahan data (rekap):** Pilih menu `3` pada 6 data awal | Menampilkan total jenis `6`, total unit `19`, total nilai `Rp127700`, rata-rata `Rp17316` | Seluruh perhitungan sesuai rumus yang dirancang | Berhasil | Perhitungan akurat |
| 3 | **Pengurutan dari urutan tidak teratur:** Pilih menu `4` (Bubble Sort stok) | Data terurut dari stok terkecil (`1`) ke terbesar (`8`) | Urutan baris berubah menjadi `Beras_5kg (1)`, `Minyak_1L (1)`, `Bawang_Putih (2)`, `Sawi_Hijau (3)`, `Telur_Ayam (4)`, `Mi_Instan (8)` | Berhasil | Pertukaran elemen `struct` berjalan tepat |
| 4 | **Pencarian data ditemukan:** Pilih menu `5`, masukkan kata kunci `Telur` | Menampilkan detail `Telur_Ayam` beserta stok, harga, dan subtotal | Menampilkan `- Telur_Ayam | Stok: 4 | Harga: Rp2200 | Subtotal: Rp8800` | Berhasil | Pencarian *substring* berfungsi |
| 5 | **Pencarian data tidak ditemukan:** Pilih menu `5`, masukkan kata kunci `Keju` | Menampilkan pesan bahwa bahan `'Keju'` tidak ditemukan | Menampilkan `Bahan 'Keju' tidak ditemukan.` | Berhasil | Tidak terjadi crash |
| 6 | **Validasi input negatif & menu salah:** Input huruf `abc` pada menu, lalu input stok `-5` pada menu `1` | Menu menolak huruf tanpa *infinite loop*; menu `1` membatalkan penyimpanan stok negatif | Program menampilkan pesan error yang sesuai dan kembali ke menu utama | Berhasil | Buffer input terbersihkan dengan baik |
| 7 | **Kondisi belum ada data / kapasitas penuh:** Menguji dengan `jumlah = 0` dan saat `jumlah = 25` | Menampilkan pesan `"Data masih kosong!"` saat `0` dan `"Kapasitas penuh!"` saat `25` | Pesan peringatan muncul dan indeks array tidak melampaui batas `MAX_DATA` | Berhasil | Aman dari *array out of bounds* |
