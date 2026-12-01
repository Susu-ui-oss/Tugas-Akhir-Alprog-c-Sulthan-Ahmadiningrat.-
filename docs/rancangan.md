# Rancangan Program: Sistem Kasir dan Monitoring Stok Kedai Jus Buah

## 1. Rancangan Struktur Data(struct dan array)
Program menggunakan struct pesanan yang kemudian disimpan ke dalam array global dengan kapasitas 50 elemen (daftarPesanan[50]) serta array pararel untuk mengelola data menu dan stok buah yang masih tersedia.

### A. Struktur (struct pesanan)
+ **id (int):** Merupakan nomor unik untuk setiap transaksi. Nomor ini akan dimulai dari 101.
+ **namaPembeli(char[30]):** Menyimpan Nama Pelanggan hanya 1 kata.
+ **pilihanBuah(int):** menyimpan indeks buah (dalam array) yang dipesan.

| Indeks | Buah     |
|:---    |:---      |
|0       |Jeruk     |
|1       |Mangga    |
|2       |Melon     |
|3       |Pisang    |
|4       |Strawberry|

+ **jumlahCup(int):** Merupakan jumlah cup yang dipesan oleh pembeli.
+ **totalHarga(int):** Merupakan total tagihan transaksi yang didapat dari perhitungan (hargaBuah[pilihanBuah]*jumlahCup).
+ **status(int):** Penanda status pengerjaan 

|No     | Status        |
|:---   |:---           |
|0      | Belum Dibuat  |
|1      | Sudah Dibuat  |

### B. Variabel dan Array Pendukung
+ **daftarPesanan[50]:** Digunakan untuk menampung hingga 50 pesanan.
+ **jumlahPesanan (int):** Menghitung total transaksi yang tersimpan.
+ **namaBuah[5][15], hargaBuah[5], dan stokBuah[5]:** Array untuk menyimpan nama varian buah, harga per cup, dan sisa stok porsi yang berkurang otomatis setiap ada pesanan buah yang terkait masuk.

