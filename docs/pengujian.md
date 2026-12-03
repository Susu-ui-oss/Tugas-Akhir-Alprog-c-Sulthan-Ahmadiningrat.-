# Laporan Pengujian Program: Sistem Kasir dan Monitoring Stok Kedai Jus
Pengujian dilakukan dengan cara menjalankan program pada file `src/main.c` melalui terminal untuk memastikan seluruh fungsi berjalan sesuai dengan apa yang sudah direncanakan, termasuk juga dengan penanganan kondisi, batas, dan kesalahan input.

## Tabel Skenario Pengujian

|**No**|**Skenario Pengujian**|**Input Uji**|**Hasil yang Diharapkan**|**Hasil Aktual**|**Status**|
|:---|:---|:---|:---|:---|:---|
|1|Input Pesanan Valid & Pengurangan Stok|Pilih Menu `1`, Nama: `Sulthan`, Buah: `1` (Jeruk), Cup: `3`|Transaksi tercatat dengan ID `106`, total bayar tampil `Rp.30000`, status `Belum Dibuat`, dan stok Jeruk berkurang dari `10` menjadi `7`.|Transaksi tercatat dengan ID `106` tersimpan, `Total Pembayaran Rp.30000`, status `Belum Dibuat`, dan stok Jeruk berkurang dari `10` menjadi `7`.|Berhasil|
|2|Peringatan Stok Menipis|Pilih menu `1`, Nama: `Raka`, Buah `3` (Melon, stok awal `7`), Cup: `6`|Pesanan berhasil dicatat dan muncul peringatan `!! PERINGATAN Buah Melon Stok Tersisa 1 !!` karena sisa stok <=2|Pesanan Tercatat dan Peringatan restock muncul di layar sesuai batas minimum stok.|Berhasil|
|3|Ubah Status|Pilih Menu `3`, Masukkan ID:`103` (Raihan), lalu cek di Menu `2`|Status pesanan ID `103` berubah dari `Pesanan belum dibuat` menjadi `Pesanan sudah dibuat`|Muncul konfirmasi status diubah dan dibuktikan pada saat memilih Menu `2` yaitu status ID `103` tampil `Pesanan sudah dibuat`.|Berhasil|
|4|Rekapitulasi Pendapatan & Sisa Stok|pilih Menu `4`(dengan 5 data awal)|Menampilkan total cup yang terjual (`12 cup`), total pendapatan(`Rp.103000`), serta daftar sisa stok dan prediksi cup tiap buah.|Sekuruh perhitungan total cup, total pendapatan, dan sisa stok tampil akurat sesuai transaksi|Berhasil|
|5|Pengurutan Varian Terlaris|Pilih Menu `5` (dengan 5 data awal)|Mengurutkan varian jus dari penjualan terbanyak ke tersedikit: Strawberry (`4`), Mangga (`3`), Jeruk (`2`), Pisang (`2`), Melon (`1`).|Peringkat tampil berurutan dari Strawberry (Peringkat 1) hingga Melon (Peringkat 5)|Berhasil|
|6|Pencarian Nama Ditemukan|Pilih Menu `6` masukkan Nama: `Hazel`|Menampilkan detail transaksi milik `Hazel` (ID`102`, Jus Mangga, `3` cup, Total `Rp.27000`).|Detail transaksi atas nama `Hazel` ditemukan dan ditampilkan dengan lengkap.|Berhasil|
|7|Pencarian Nama Tidak Ditemukan|Pilih Menu `6` masukkan Nama:`Zaki`|Program *Error* dan menampilkan pesan `Pesanan atas nama Zaki tidak ditemukan`.|Pesan `Pesanan atas nama Zaki tidak ditemukan`.|Berhasil|
|8|Validasi Input Salah & Stok  Kurang|Pilih Menu `9`; atau pada Menu `1` pilih Buah `7`, lalu cup `50`|Program menolak input di luar rentang dan membatalkan transaksi jika jumlah cup melebihi sisa stok.|Muncul pesan `Pilihan Menu tidak valid`,`Pilihan tidak valid!`, dan pesan stok tidak tersedia|Berhasil|
|9|Simulasi Kondisi Data Kosong|Mengubah sementara nilai awal `jumlahPesanan = 0`, lalu pilih menu `2`|Program *crash* dan menampilkan pesan `Pesanan Belum Tersedia`.|Pesan `Pesanan Belum Tersedia` tampil dengan aman tanpa *Error*.|Berhasil|

## Kesimpulan Pengujian
Berdasarkan 9 skenario pengujian di atas, seluruh fitur utama (pencatatan transaksi, pembaruan status, pencatatan Pendapatan dan stok, pengurutan *Bubble Sort*, serta pencarian *Linear Search*) berfungsi dengan baik dan mampu menangani kesalahan inpu pengguna tanpa menyebabkan program *crash*.