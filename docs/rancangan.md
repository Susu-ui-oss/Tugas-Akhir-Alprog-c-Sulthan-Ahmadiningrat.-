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

## 4. Kode Non Final
```c
#include <stdio.h>
#include <string.h>

//struct pesanan {
int id;
char namaPembeli[30];
int pilihanBuah;
int jumlahCup;
int totalHarga;
int status;
//};

char namaBuah[5][15] = {"Jeruk", "Mangga", "Melon", "Pisang", "Strawberry"};
int hargaBuah[5] = {10000, 9000, 8000, 8000, 10000};
int stokBuah[5] = {10, 12, 7, 15, 20};

int main(){
int menu;
while (menu>0||menu<7){    
printf ("\n");
printf ("=== Kasir dan Stok Kedai Jus ===\n");
printf ("1. Tambah Pesanan\n");
printf ("2. Tampilkan Semua Pesanan\n");
printf ("3. Ubah Status Pemesanan\n");
printf ("4. Total Catatan Perhitungan\n");
printf ("5. Urutkan Varian Terlaris\n");
printf ("6. Cari Nama Pembeli\n");
printf ("0. Keluar\n");
printf ("Masukkan Menu (0-6)\n");
scanf ("%d", &menu);
    if (menu==1){
        printf("menu 1\n");
    }else if (menu==2){
        printf("menu 2\n");
    }else if (menu==3){
        printf("menu 3\n");
    }else if (menu==4){
        printf("menu 4\n");
    }else if (menu==5){
        printf("menu 5\n");
    }else if (menu==6){
        printf("menu 6\n");
    }else if (menu==0){
        printf("Terimakasih Semoga Harimu Menyenangkan :)\n");
        return 0;
    }else{
        printf("eror\n");
}
}
}
```

## 5. Kendala yang Dihadapi
**1) Eror Sintaks (`expected ';' before...`):** Proses compile gagal karena lupa dan terlewat menambahkan tanda titik koma (;) pada akhir pernyataan dan setelah kurung kurawal pada `struct pesanan`.
+ **Solusi:** Memeriksa nomor baris yang ditunjuk oleh pesan eror di visual studio code dan melengkapi tanda titik koma (':') yang kurang, terutama pada bagian `struct pesanan`.

**2) Varibel Array Belum dideklarasikan (`'daftarPesanan'undeclared`):** setelah membuat definisi untuk `struct pesanan`, sempat lupa mendeklarasikan varriabel array global '`struct pesanan daftarPesanan'`: yang mengakibatkan saat program dijalankan muncul pesan eror.
+ **Solusi:** Menambahkan deklarasi array global berupa `struct pesanan daftarPesanan[50]`.

**3) Program Crash:** Saat dijalankan, program langsung berhenti secara tiba tiba (*segmentation fault*) setelah memasukkan angka pilihan buah karena lupa untuk menambahkan simbol alamat memori berupa `&` pada program `scanf("%d", nomorBuah);`.
+ **Solusi:** Memperbaiki program input menjadi `scanf("%d", &nomorBuah);`

**4) Perulangan Tak Terbatas:** Penulisan syarat `while (nomorBuah>=1||nomorBuah<=5)` menggunakan logika yang terbalik yang menyebabkan daftar menu buah tampil secara terus menerus meskipun angka yang dimasukkan sudah benar.
+ **Solusi:** Memperbaiki logika yang ada pada program tersebut menjadi `while (nomorBuah<1 || nomorBuah>5)`.

**5) Salah Tampil Nominal Total Pembayaran dan Stok Minus:** Pada percobaan awal total pembayaran yang harus dibayarkan masih harga awal buah satuan (`hargaBuah[indeks]`) dan belum dikalikan dengan jumlah cup yang dipesan, serta belum adanya validasi jika jumlah cup melebihi dari stok buah.
+ **Solusi:** Menambahkan pengecekan `if (cup<=0||cup>stokBuah[indeks])` untuk mencegah stok menjadi negatif, serta menyimpan hasil perkalian `cup * hargaBuah[indeks]` ke dalam variabel `totalBayar` untuk ditampilkan ke layar.

**6) Pencarian ID yang Berhenti di Data Pertama:** Pada percobaan awal, blok `else {printf ("ID Pesanan tidak ditemukan\n"); return;}` diletakkan di dalam perulangan `for`. Akibatnya program hanya mengecek elemen indeks ke-0 yaitu hanya mengecek ID ke-101 dan langsung keluar dari fungsi serta menganggap ID 102 dan seterusnya tidak ditemukan.
+ **Solusi:** Menghapus blok `else` dari dalam perulangan `for` dan memindahkan pesan `"ID Pesanan tidak ditemukan"` ke bagian luar setelah perulangan `for` selesai mengecek seluruh elemen array.

**7) Angka acak muncuk pada pesan konfirmasi:** Penulisan perintah `printf ("Status pesanan dengan ID %d diubah menjadi sudah dibuat\n");` terlewat mencantumkan variabel `cariId` setelah tanda koma, sehingga layar mencetak angka acak dari memori.
+ **Solusi:** Dengan Melengkapi variabel `cariId` pada fungsi `printf` agar nomor ID yang diubah statusnya dapat menghasilkan tampilan dengan benar.