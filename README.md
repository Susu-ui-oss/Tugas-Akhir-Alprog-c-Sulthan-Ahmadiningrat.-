# Sistem Kasir dan Monitoring Stok Kedai Jus Buah 

**Nama:** Sulthan Ahmadiningrat
**NIM:** 2604935
**Kelas:** MKB 1A
**Mata Kuliah:** Algoritma dan Pemrograman  


## 1. Ringkasan Masalah, Calon Pengguna, Solusi, dan Batasan
* **Masalah:** Pencatatan pesanan dan pemantauan stok buah harian di kedai jus skala UMKM masih dilakukan secara manual (ingatan atau kertas), sehingga rawan terjadi kesalahan hitung pembayaran, tertukarnya pesanan yang belum dan sudah dibuat, stok buah habis mendadak tanpa disadari, serta sulitnya mengetahui varian jus paling laris.
* **Calon Pengguna:** Kasir dan pemilik usaha kedai jus buah skala mikro/UMKM.
* **Solusi:** Aplikasi berbasis terminal (*Command Line Interface*) dalam bahasa C yang mencatat transaksi harian secara otomatis, menghitung total bayar, mengurangi sisa stok porsi buah secara *real-time* dengan peringatan `[HARUS RESTOCK]` saat stok menipis <=2, serta menyediakan fitur pencarian pesanan dan pengurutan varian terlaris.
* **Batasan Program:**
1. Kapasitas Penyimpanan dengan maksimal **50 Transaksi** per sesi program berjalan.
2. Menyediakan **5 varian jus satuan** (jeruk, mangga, melon, pisang, strawberry) dengan konversi **1 cup = porsi stok buah**.
3. Data disimpan sementara disimpan secara otomatis di RAM selama program sedang dijalankan.
4. Program belum bisa untuk memproses ketika pembeli ingin membeli lebih dari 1 varian jus buah.
5. Program masih berjalan melalui terminal dan belum memiliki *Graphical User Interface* (GUI) maupun koneksi basis data permanen.
6. Program belum mendukung pencetakan struk fisik untuk para pembeli.
7. Program belum bisa untuk memperbarui stok buah.


## 2. Daftar Fitur dan Pemetaan Konsep Pemrograman
| No | Fitur Utama | Konsep Algoritma & Pemrograman | Nama Fungsi & Lokasi Berkas |
|:---|:---|:---|:---|
| 1 | **Struktur Data Transaksi & Master Buah** | `struct` dan *Array of Struct* (`struct pesanan daftarPesanan[50]`) serta *Parallel Array* (`namaBuah`, `hargaBuah`, `stokBuah`) | Deklarasi global (`baris 4–23`) di `src/main.c` |
| 2 | **Menu Utama Interaktif** | Perulangan `while` dan percabangan `if-else if` | Fungsi `main()` di `src/main.c` |
| 3 | **Tambah Pesanan & Validasi Stok** | Fungsi modular, validasi input (`while` & `if-else`), operasi aritmatika, dan pengurangan stok otomatis | Fungsi `tambahPesanan()` di `src/main.c` |
| 4 | **Tampilkan Semua Pesanan** | Penelusuran array (*array traversal*) menggunakan perulangan `for` | Fungsi `tampilkanPesanan()` di `src/main.c` |
| 5 | **Ubah Status Pesanan** | Pencarian berurutan (*Linear Search*) berdasarkan `id` integer transaksi | Fungsi `ubahStatus()` di `src/main.c` |
| 6 | **Rekapitulasi Pendapatan & Sisa Stok** | Akumulasi nilai dalam perulangan `for` dan pengecekan ambang batas stok ($\le 2$) | Fungsi `rekapDanStok()` di `src/main.c` |
| 7 | **Urutkan Varian Jus Terlaris** | Algoritma pengurutan **Bubble Sort** secara menurun (*descending*) menggunakan array indeks bantu | Fungsi `urutkanTerlaris()` di `src/main.c` |
| 8 | **Cari Nama Pembeli** | Algoritma pencarian **Linear Search** menggunakan perbandingan string `strcmp()` | Fungsi `cariPesanan()` di `src/main.c` |


## 3. Lingkungan Pengujian, Kompilasi, dan Cara Menjalankan
### Lingkungan Pengujian
* **Bahasa Pemrograman:** C 
* **Compiler:** GCC (*GNU Compiler Collection*)
* **Kode Editor & Terminal:** Visual Studio Code / Terminal OS (Windows)

### Perintah Kompilasi dan Eksekusi
Buka terminal pada direktori utama repositori, lalu jalankan perintah berikut:
* **Windows (CMD / PowerShell):**
  ```bash
  gcc src/main.c -o kasir_jus.exe
  kasir_jus.exe


## 4. Contoh Penggunaan Program
Kasir dan Stok Kedai Jus
1. Tambah Pesanan
2. Tampilkan Semua Pesanan
3. Ubah Status Pemesanan
4. Total Catatan Perhitungan
5. Urutkan Varian Terlaris
6. Cari Nama Pembeli
0. Keluar
Masukkan Menu (0-6): 1
Masukkan Nama Pembeli (1 kata): Budi
1. Jus Jeruk - Rp.10000 (Sisa Stok:10)
2. Jus Mangga - Rp.9000 (Sisa Stok:12)
3. Jus Melon - Rp.8000 (Sisa Stok:7)
4. Jus Pisang - Rp.8000 (Sisa Stok:15)
5. Jus Strawberry - Rp.10000 (Sisa Stok:20)
Masukkan Angka 1-5: 1
Masukkan Jumlah Cup: 3
Pesanan dicatat, Buah Jeruk siap dibuat, dengan Stok tersisa: 7
Total Pembayaran Rp.30000

Kasir dan Stok Kedai Jus
1. Tambah Pesanan
2. Tampilkan Semua Pesanan
3. Ubah Status Pemesanan
4. Total Catatan Perhitungan
5. Urutkan Varian Terlaris
6. Cari Nama Pembeli
0. Keluar
Masukkan Menu (0-6): 5

Urutan Varian Terlaris
1. Jus Strawberry : 5 Cup terjual
2. Jus Jeruk      : 5 Cup terjual
3. Jus Mangga     : 4 Cup terjual
4. Jus Melon      : 3 Cup terjual
5. Jus Pisang     : 1 Cup terjual


## 5. Tautan Berkas Repositori
+ File Usulan Masalah:[Usulan Masalah](./docs/usulan-masalah.md)
+ File Rancangan Sistem: [Rancangan](./docs/rancangan.md)
+ File Laporan Akhir: [Laporan](./docs/laporan.md)
+ File Laporan Pengujian: [Pengujian](./docs/pengujian.md)
+ File Catatan Proses: [Catatan Proses](./docs/catatan-proses.md)
+ File Pernyataan Penggunaan AI: [Penggunaan AI](./docs/penggunaan-ai.md)


## 6. Link Video Presentasi
* **Video Presentasi & Demo Program:** https://drive.google.com/file/d/1XnVH_X4tFR6G67AVbPZsHdw_4HBE7l64/view?usp=sharing


## 7. Sumber Pustaka dan Referensi Kode yang Digunakan
1. **Pustaka Standar Bahasa C:**
  * `<stdio.h>` — Digunakan untuk operasi input dan output standar pada terminal (`printf`, `scanf`).
  * `<string.h>` — Digunakan untuk manipulasi dan perbandingan teks nama pembeli pada fitur pencarian (`strcmp`).
2. **Sumber Belajar & Referensi Kode Mandiri:**
  * **W3Schools (C Tutorial & Data Structures/Algorithms):** Digunakan sebagai referensi pembelajaran mandiri untuk sintaks dasar `struct`, array multidimensi, string, algoritma *Linear Search*, serta algoritma *Bubble Sort*.
3. **Asisten Diskusi & *Code Review*:**
  * **Google Gemini:** Digunakan untuk diskusi penyederhanaan struktur data dan pengecekan *bug* kode (rincian lengkap tercatat pada docs/penggunaan-ai.md