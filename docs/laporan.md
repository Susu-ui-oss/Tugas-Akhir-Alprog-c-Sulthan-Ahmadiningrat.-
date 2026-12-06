# Laporan Akhir Proyek: Sistem Kasir dan Monitoring Stok Kedai Jus Buah

**Disusun oleh:** Sulthan Ahmadiningrat (2604935)
**Mata Kuliah:** Algoritma dan Pemrograman
**Program Studi: Mekatronika dan Kecerdasan Buatan**

## 1. Latar Belakang Masalah dan Hasil *Empathize*
Berdasarkan hasil observasi dan wawamcara singkat dengan pedagang jus buah skala UMKM di lingkungan sekitar rumah, proses pencatatan dan pemanatauan bahan baku masih dilakukan secara manual yaitu menggunakan ingatan atau catatan kertas sederhana.

Kondisi tersebut dapat menimbulkan beberapa kendala operasional di lapangan, seperti:

1. **Kesalahan Pencatatan dan Perhitungan:** Saat kedai/toko jus sedang ramai pembeli, kasir berisiko untuk secara tidak sengaja membuat pesanan menjadi tertukar antara pesanan yang sudah dibuat dan yang belum dibuat, serta berisiko untuk sala menghitung total harga yang harus dibayarkan oleh pembeli.
2. **Stok Buah yang Habis Mendadak** Pemilik kedai/toko tidak memiliki catatan secara langsung untuk sisa porsi buah yang hendak digunakan, sehingga sering sekali baru menyadari bahan baku buah habis ketika pelanggan sudah memesan pesanannya.
3. **Sulit untuk Mengetahui Varian Terlaris:** Karena tidak adanya pencatatan penjualan harian akibatnya pemilik kedai kesulitan untuk menentukan varian buah mana yang harus distok lebih banyak pada keesokan harinya dengan tujuan buah akan selalu ada dan dapat memberikan keuntungan yang maksimal.

Dari beberapa masalah tersebut maka dapat disimpulkan bahwa pemilik usaha dan/atau kasir kedai jus (calon pengguna) membutuhkan sebuah aplikasi berbasis terminal yang ringan dan cepat untuk dioperasikan dengan input angka angka yang sederhana, serta mampu memberikan peringatan otomatis ketika stok buah menipis.


## 2. Solusi Sistem dan Batasan Program
Solusi dari permasalahan yang terjadi adalah dengan pembuatan Sistem Kasir dan Monitoring Stok Kedai Jus Buah. Sistem ini dirancang untuk mendigitalisasi pencatatan transaksi harian sekaligus pemantauan sisa stok porsi buah secara otomatis.

### Fitur Utama Program
1. **Tambah Pesanan (`tambahPesanan`):** Pada menu ini, sistem mencatat transaksi baru, menghitung total secara otomatis (`jumlahCup*hargaBuah`), mengurangi stok buah terkait, serta menampilkan peringatan "Harus Restock" jika sisa stok <= 2
2. **Tampilkan Semua Pesanan(`tampilkanPesanan`):** Pada menu ini, sistem menampilkan seluruh daftar transaksi beserta ID, nama pembeli, varian jus, jumlah cup, total harga dan status pembuatan.
3. **Ubah Status Pesanan (`ubahStatus`):** Pada menu ini, sistem memperbarui status pesanan berdasarkan nomor ID dari pesanan yang belum dibuat yang ditandai dengan (`0`) menjadi pesanan sudah dibuat yang dintandai dengan (`1`).
4. **Rekapitulasi Pendapatan dan Sisa Stok(`rekapDanStok`):** pada menu ini, sistem menghitung total cup yang terjual, omset pendapatan, serta menampilkan sisa stok dan prediksi cup yang masih bisa dibuat untuk setiap varian buah.
5. **Urutkan Varian Terlaris(`urutkanTerlaris`):** Mengurutkan peringkat 5 varian jus dari yang paling laris hingga yang paling sedikit terjual.
6. **Cari Nama Pembeli(`cariPesanan`):** Mencari riwayat pesanan berdasarkan nama pembeli.

### Batasan Sistem
+ Kapasitas Penyimpanan dengan maksimal **50 Transaksi** per sesi program berjalan.
+ Menyediakan **5 varian jus satuan** (jeruk, mangga, melon, pisang, strawberry) dengan konversi **1 cup = porsi stok buah**.
+ Data disimpan sementara disimpan secara otomatis di RAM selama program sedang dijalankan.
+ Program belum bisa untuk memproses ketika pembeli ingin membeli lebih dari 1 varian jus buah.
+ Program masih berjalan melalui terminal dan belum memiliki *Graphical User Interface* (GUI) maupun koneksi basis data permanen.
+ Program belum mendukung pencetakan struk fisik untuk para pembeli.
+ Program belum bisa untuk memperbarui stok buah.


## 3. Rancangan Struktur Data dan Algoritma

### A. Struktur Data
Program menggunakan `struct pesanan` yang dikombinasikan dengan array global `daftarPesanan[50]` serta array paralel untuk menyimpan data 5 varian buah (`namaBuah[5][15]`, `hargaBuah[5]`, dan `stokBuah[5]`).
| Tipe Data | Nama Field (`struct pesanan`) | Keterangan |
|:---|:---|:---|
| `int` | `id` | Nomor identitas unik transaksi (dimulai dari `101`) |
| `char[30]` | `namaPembeli` | Nama pelanggan (1 kata) |
| `int` | `pilihanBuah` | Indeks varian buah (`0`–`4`) |
| `int` | `jumlahCup` | Jumlah porsi/cup jus yang dipesan |
| `int` | `totalHarga` | Hasil perkalian `jumlahCup * hargaBuah` |
| `int` | `status` | Status pengerjaan (`0` = Belum Dibuat, `1` = Sudah Dibuat) |

### B. Algoritma yang Diterapkan
1. **Bubble Sort (`urutkanTerlaris`):** Digunakan untuk mengurutkan total penjualan tiap varian buah secara menurun (*descending*). Program menggunakan array indeks bantu `urutan[5] = {0, 1, 2, 3, 4}` sehingga saat terjadi pertukaran posisi berdasarkan jumlah `terjual`, indeks varian buah ikut berpindah tanpa merusak urutan data inti.
2. **Linear Search (`cariPesanan` dan `ubahStatus`):** Digunakan untuk menelusuri array `daftarPesanan` secara berurutan dari indeks `0` hingga `jumlahPesanan - 1`. Pada `cariPesanan`, pencocokan string dilakukan menggunakan fungsi `strcmp()`, sedangkan pada `ubahStatus` pencocokan dilakukan menggunakan perbandingan integer `id`.


## 4. Ringkasan Hasil Pengujian dan Evaluasi
Pengujian dilakukan secara menyeluruh melalui terminal pada `src/main.c` dengan 9 skenario uji (rincian lengkap terdapat pada `docs/pengujian.md`), meliputi:
* **Fungsionalitas Utama:** Pencatatan pesanan baru, pembaruan status pesanan, perhitungan total cup dan pendapatan, pengurutan varian terlaris, serta pencarian nama pembeli berjalan akurat sesuai rancangan.
* **Peringatan Stok & Validasi Input:** Sistem berhasil memunculkan peringatan *restock* saat sisa stok buah mencapai <=2 cup, serta mampu menolak input nomor menu di luar rentang, nomor buah di luar `1–5`, jumlah cup <=0, maupun jumlah cup yang melebihi sisa stok tanpa menyebabkan program *crash*.
* **Penanganan Kasus Batas:** Pencarian nama yang tidak terdaftar dan simulasi data pesanan kosong (`jumlahPesanan = 0`) ditangani dengan pesan informatif yang sesuai.


## 5. Kesimpulan dan Saran Pengembangan

### Kesimpulan
Sistem Kasir dan Monitoring Stok Kedai Jus Buah berbasis C berhasil dibangun sesuai kebutuhan pengguna di lapangan. Penerapan `struct`, array, perulangan, percabangan, *Linear Search*, dan *Bubble Sort* terbukti mampu mempermudah pencatatan transaksi, mencegah kehabisan stok mendadak melalui peringatan otomatis, serta menyajikan informasi varian jus terlaris secara cepat.

### Saran Pengembangan
1. **Dukungan Transaksi Multi-Varian (*Keranjang Belanja*):** Mengembangkan struktur data pesanan agar satu transaksi (satu ID) dapat menampung lebih dari satu varian jus sekaligus ketika pembeli memesan beberapa rasa dalam satu waktu.
2. **Fitur Pembaruan & Penambahan Stok (*Restock*):** Menambahkan menu khusus bagi pemilik kedai untuk menambah atau memperbarui jumlah stok buah secara langsung di dalam program tanpa harus memulai ulang aplikasi.
3. **Penyimpanan Permanen & Antarmuka Grafis (*GUI*):** Mengintegrasikan penyimpanan ke basis data atau file eksternal agar riwayat transaksi tidak hilang saat program ditutup, serta mengembangkan tampilan *Graphical User Interface* (GUI) agar lebih mudah dioperasikan kasir dibanding antarmuka terminal.
4. **Pencetakan Struk Transaksi:** Menambahkan fitur ekspor atau pencetakan bukti pembayaran (struk transaksi) untuk diberikan kepada pembeli setelah pesanan dicatat.