# Usulan Masalah: Sistem Pencacatan dan Pengumpulan Pesanan Kedai Jus

## 1. Konteks dan Calon Pengguna
+ Tempat: Kedai jus harian berskala kecil (UMKM).
+ Calon Pengguna: Pemilik usaha dan/atau kasir kedai jus.

## 2. Masalah dan Cara Penanganan Saat Ini
Selama ini, pencatatan pesanan di kedai jus masih dilakukan secara manual atau ditulis tangan. Ketika kondisi kedai sedang ramai, penjual sering kesulitan untuk menjaga catatan agar tetap rapih dan aman. Hal tersebut dapat terjadi dikarenakan kertas kertas yang rentan terkena cipratan air dari air dan sari buah yang menyebabkan kertas menjadi basah dan tintanya menjadi luntur. Selain itu, tumpukkan catatan kertas dapat menyebabkan penjual menjadi kesulitan untuk melacak status pesanan pelanggan tertentu dan penjual jadi membutuhkan lebih banyak waktu untuk menghitung total pesanan yang telah dibuat serta menentukan varian jus mana yang paling diminati oleh para pembeli.

## 3. Tahap Empatize (Ringkasan Wawancara)
Berdasarkan wawancara singkat dengan salah satu penjaga kedai jus buah skala kecil yang ada di sekitar lingkungan rumah, dapat diketauhi bahwa pesanan pesanan para pelanggan dicatat di atas kertas kecil. Narasumber menyampaikan bahwa kendala utama yang sering dihadapi adalah ketika jam makan siang dan para pembeli datang secara bersamaan di mana beberapa kali kertas pesanan terkena air sehingga tulisan menjadi buram dan tidak terbaca sehingga penjual harus bertanya ulang kepada pembeli mengenai pesanan yang ia pesan. Selain itu, pada saat pencacatan untuk menghitung pendapatan harian penjual masih menggunakan kalkulator yang sangat memakan waktu. Penjual juga masih meraba raba varian jus mana yang paling disukai oleh para pembeli pada hari itu.

## 4. Solusi yang ditawarkan
Pembuatan program yang dapat mencatat setiap transaksi pembeli ke dalam memori, memantau status pengerjaan pesanan (Belum Dibuat/Sudah Selesai), mengurutkan daftar transaksi, mencari data pesanan pelanggan, menghitung laporan kumpulan penjualan dan stock buah yang tersedia secara otomatis serta menentukan varian jus yang disukai oleh para pembeli.

## 5. Manfaat yang didapat
+ Data pesanan tersimpan dan terekam rapi secara digital selama sesi operasional tanpa risiko kertas hilang atau rusak terkena air.
+ pemilik usaha dan/atau kasir dapat memantau pesanan mana saja yang belum dibuat dan cepat menemukan detail saat pelanggan datang mengambil jus.
+ Pemilik kedai dapat mengetahui total pendapatan harian, total cup terjual, serta mengurutkan varian jus yang paling disukai oleh para pembeli secara instan tanpa menghitung dan menebak secara manual.

## 6. Batasan Masalah
+ Program masih berjalan melalui terminal dan belum memiliki *Graphical User Interface* (GUI) maupun koneksi basis data permanen.
+ Program belum mendukung pencetakan struk fisik untuk para pembeli.
+ Program belum bisa untuk memperbarui stok buah.
+ Program belum bisa untuk memproses ketika pembeli ingin membeli lebih dari 1 varian jus buah *misalnya: pembeli ingin memesan jus mangga 2 cup dan jus pisang 1 cup, maka penjual dan/atau kasir harus memasukkan input `tambahPesanan()` 2 kali dan ini lumayan memakan waktu.


## 7. Rencana Struktur Data, Sorting, dan Searching
+ **Rencana struktur data:** Menggunakan array of struct Pesanan dengan kapasitas maksimal 50 transaksi per hari (disediakan 5 data contoh awal). Atribut di dalam struct Pesanan meliputi: `idPesanan (int)`, `namaPembeli (string)`, `jenisPaket (int: 1 = Single 1 Buah, 2 = Mix 2 Buah)`, `idxBuah1 (int)`, `idxBuah2 (int: indeks buah kedua atau -1 jika paket Single)`, `deskripsiMenu (string)`, `jumlahCup (int)`, `totalHarga (int)`, dan `statusSelesai (int: 0 = Belum Dibuat, 1 = Sudah Dibuat)`. Dilengkapi array pendukung `stokTakaran[5] (int)` untuk melacak sisa takaran 5 bahan buah dasar (Jeruk, Mangga, Melon, Pisang, Strawberry) yang berkurang otomatis setiap transaksi masuk, sekaligus menghitung prediksi sisa cup yang masih dapat diproduksi dan menampilkan buah paling diminati/kurang diminati pembeli.
+ **Rencana Sorting:** Mengurutkan daftar penjualan jus buah dari nilai terbesar ke terkecil menggunakan algoritma Bubble Sort untuk membantu pemilik melihat varian jus buah yang paling disukai oleh pembeli dan yang kurang disukai oleh pembeli.
+ **Rencana Searching:** Mencari data pesanan berdasarkan namaPembeli menggunakan algoritma Linear Search agar kasir dapat segera memeriksa status pengerjaan dan rincian tagihan ketika pembeli datang menanyakan pesanannya.