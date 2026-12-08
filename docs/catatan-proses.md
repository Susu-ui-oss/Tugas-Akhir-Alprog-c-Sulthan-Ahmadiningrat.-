# Senin, 30 November 2026
1. Pembuatan file tugas akhir alpro.
2. Brainstorming untuk ide yang akan digunakan pada proyek yang dibuat.
3. Membuat sebuah sketsa awal yang berupa isi kasar dari `usulan-masalah.md`
4. Mewawancarai penjual jus di lingkungan sekitar rumah.
5. Update `catatan-proses.md` secara berkala.

# Selasa, 01 Desember 2026
1. Pembuatan file `README.md`, `catatan-proses.md`, `penggunaan-ai.md`, `pengujian.md`, `rancangan.md`, `usulan-masalah.md`.
2. Pembuatan file src yang berupa kode editor pada `src/main.c`.
3. Merancang isi `usulan-masalah.md` (final).
4. Mengisi `rancangan.md` (final).
5. Pembuatan file `image` yang berisi gambar flowchart yang digunakan pada `rancangan.md` (final).
6. Update `catatan-proses.md` secara berkala.

# Rabu, 02 Desember 2026
1. Update `catatan-proses.md`.
## A. Penulisan koding pada kode editor yaitu visual studio code.
Menulis kode program utama di Visual Studio Code dari `struct pesanan()`, fungsi `main()`, fungsi `tambahPesanan()`, fungsi `tampilkanPesanan()`, fungsi `ubahStatus()`, fungsi `rekapDanStok()`, fungsi`caripesanan()`, dan fungsi `urutkanTerlaris()`, serta Finalisasi semua kode program.

## B. Kendala yang dihadapi beserta solusi
**1. Eror Sintaks (`expected ';' before...`):** Proses compile gagal karena lupa dan terlewat menambahkan tanda titik koma (;) pada akhir pernyataan dan setelah kurung kurawal pada `struct pesanan`.
+ **Solusi:** Memeriksa nomor baris yang ditunjuk oleh pesan eror di visual studio code dan melengkapi tanda titik koma (':') yang kurang, terutama pada bagian `struct pesanan`.

**2. Varibel Array Belum dideklarasikan (`'daftarPesanan'undeclared`):** setelah membuat definisi untuk `struct pesanan`, sempat lupa mendeklarasikan varriabel array global '`struct pesanan daftarPesanan'`: yang mengakibatkan saat program dijalankan muncul pesan eror.
+ **Solusi:** Menambahkan deklarasi array global berupa `struct pesanan daftarPesanan[50]`.

**3. Program Crash:** Saat dijalankan, program langsung berhenti secara tiba tiba (*segmentation fault*) setelah memasukkan angka pilihan buah karena lupa untuk menambahkan simbol alamat memori berupa `&` pada program `scanf("%d", nomorBuah);`.
+ **Solusi:** Memperbaiki program input menjadi `scanf("%d", &nomorBuah);`

**4. Perulangan Tak Terbatas:** Penulisan syarat `while (nomorBuah>=1||nomorBuah<=5)` menggunakan logika yang terbalik yang menyebabkan daftar menu buah tampil secara terus menerus meskipun angka yang dimasukkan sudah benar.
+ **Solusi:** Memperbaiki logika yang ada pada program tersebut menjadi `while (nomorBuah<1 || nomorBuah>5)`.

**5. Salah Tampil Nominal Total Pembayaran dan Stok Minus:** Pada percobaan awal total pembayaran yang harus dibayarkan masih harga awal buah satuan (`hargaBuah[indeks]`) dan belum dikalikan dengan jumlah cup yang dipesan, serta belum adanya validasi jika jumlah cup melebihi dari stok buah.
+ **Solusi:** Menambahkan pengecekan `if (cup<=0||cup>stokBuah[indeks])` untuk mencegah stok menjadi negatif, serta menyimpan hasil perkalian `cup * hargaBuah[indeks]` ke dalam variabel `totalBayar` untuk ditampilkan ke layar.

**6. Pencarian ID yang Berhenti di Data Pertama:** Pada percobaan awal, blok `else {printf ("ID Pesanan tidak ditemukan\n"); return;}` diletakkan di dalam perulangan `for`. Akibatnya program hanya mengecek elemen indeks ke-0 yaitu hanya mengecek ID ke-101 dan langsung keluar dari fungsi serta menganggap ID 102 dan seterusnya tidak ditemukan.
+ **Solusi:** Menghapus blok `else` dari dalam perulangan `for` dan memindahkan pesan `"ID Pesanan tidak ditemukan"` ke bagian luar setelah perulangan `for` selesai mengecek seluruh elemen array.

**7. Angka acak muncuk pada pesan konfirmasi:** Penulisan perintah `printf ("Status pesanan dengan ID %d diubah menjadi sudah dibuat\n");` terlewat mencantumkan variabel `cariId` setelah tanda koma, sehingga layar mencetak angka acak dari memori.
+ **Solusi:** Dengan Melengkapi variabel `cariId` pada fungsi `printf` agar nomor ID yang diubah statusnya dapat menghasilkan tampilan dengan benar.

|No|Bagian yang Dikerjakan|Status kodingan|
|:---|:---|:---|
|1|Pembuatan Struct Pemesanan|Sudah Dikerjakan (final)|
|2|Fungsi `main()`|Sudah Dikerjakan (final)|
|3|Fungsi `tambahPesanan()`|Sudah Dikerjakan (final)|
|4|Fungsi `tampilkanPesanan()`|Sudah Dikerjakan (final)|
|5|Fungsi `ubahStatus()`|Sudah Dikerjakan (final)|
|6|Fungsi `rekapDanStok()`|Sudah Dikerjakan (final)|
|7|Fungsi `urutkanTerlaris()`|Sudah Dikerjakan (final)|
|8|Fungsi `cariPesanan()`|Sudah Dikerjakan (final)|

# Kamis, 03 Desember 2026
1. Penyelesaian `pengujian.md`.
2. Revisi pada `rancangan.md` berupa penambahan kode non final. 
3. Update `catatan-proses.md`.

# Minggu, 06 Desember 2026
1. Penyelesaian `laporan.md`.
2. Update `catatan-proses.md`.

# Senin, 07 Desember 2026
1. Penyelesaian `penggunaan-ai.md`.
2. Update `catatan-proses.md`.

# Selasa, 08 Desember 2026
1. Penyelesaian `README.md`.
2. Update `catatan-proses.md`.
3. Pembuatan Video Presentasi 
