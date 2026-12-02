# Rancangan Program: Sistem Kasir dan Monitoring Stok Kedai Jus Buah

## 1. Rancangan Struktur Data(struct dan array)
Program menggunakan struct pesanan yang kemudian disimpan ke dalam array global dengan kapasitas 50 elemen (`daftarPesanan[50]`) serta array pararel untuk mengelola data menu dan stok buah yang masih tersedia.

### A. Struktur (struct pesanan)
+ **`id (int):`** Merupakan nomor unik untuk setiap transaksi. Nomor ini akan dimulai dari 101.
+ **`namaPembeli(char[30]):`** Menyimpan Nama Pelanggan hanya 1 kata.
+ **`pilihanBuah(int):`** menyimpan indeks buah (dalam array) yang dipesan.

| Indeks | Buah     |
|:---    |:---      |
|0       |Jeruk     |
|1       |Mangga    |
|2       |Melon     |
|3       |Pisang    |
|4       |Strawberry|

+ **`jumlahCup(int):`** Merupakan jumlah cup yang dipesan oleh pembeli.
+ **`totalHarga(int):`** Merupakan total tagihan transaksi yang didapat dari perhitungan (`hargaBuah[pilihanBuah]*jumlahCup`).
+ **`status(int):`** Penanda status pengerjaan 

|No     | Status        |
|:---   |:---           |
|0      | Belum Dibuat  |
|1      | Sudah Dibuat  |

### B. Variabel dan Array Pendukung
+ **`daftarPesanan[50]:`** Digunakan untuk menampung hingga 50 pesanan.
+ **`jumlahPesanan (int):`** Menghitung total transaksi yang tersimpan.
+ **`namaBuah[5][15]`, `hargaBuah[5]`, dan `stokBuah[5]`:** Array untuk menyimpan nama varian buah, harga per cup, dan sisa stok porsi yang berkurang otomatis setiap ada pesanan buah yang terkait masuk.

## 2. Daftar Fungsi dan Pembagian Tanggung Jawab
Program dipecah menjadi beberapa fungsi diluar fungsi `main()` agar program terstruktur.
|No | Nama Fungsi | Tanggung Jawab |
|:---|:---|:---
|1|`tambahPesanan()`| Memvalidasi sisa stok, Menerima input pesanan pembeli, Menghitung total bayar pembeli, menyimpan data ke daftarPesanan, dan mengurangi stok buah yang bersangkutan|
|2|`tampilkanPesanan()`| Menampilkan status data transaksi yang tersimpan beserta status pembuatan pesanannya (sudah dibuat/belum dibuat)|
|3|`ubahStatus()`| Mencari ID pesanan dan mengubah status pesanan yang sebelumnya 0 (belum dibuat) menjadi 1 (sudah dibuat)|
|4|`rekapDanStok()`|Menghitung total jus yang terjual dan total pendapatan harian, serta menampilkan sisa cup yang bisa dibuat berdasarkan stok buah yang tersedia|
|5|`urutkanTerlaris()`|Menghitung total penjualan varian buah dan mengurutkan besar penjualan dari yang terbesar hingga yang terkecil|
|6|`cariPesanan()`|Mencari riwayat pesanan berdasarkan kecocokan namaPembeli menggunakan algoritma linear search|

## 3. Tampilan Flowchart
![Flowchart](./image/Flowchart_Jus3.drawio.png)
