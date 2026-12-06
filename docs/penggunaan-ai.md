# Catatan Penggunaan Kecerdasan Buatan (AI)
Dokumen ini mencatat secara transparan mengenai pemanfaatan alat bantu Kecerdasan Buatan (*Generative AI*, yaitu **Google Gemini**)

## Interaksi 1 — Penyederhanaan Konsep Struktur Data & Logika Stok (`docs/rancangan.md`)
+ **Pertanyaan / Perintah (*Prompt*):**  
  "Bagaimana cara merancang struktur data C menggunakan struct dan array tanpa pointer untuk sistem kasir kedai jus buah agar stok buah otomatis berkurang saat ada pesanan?"
+ **Ringkasan Keluaran AI:**  
  AI menyarankan penggunaan satu `struct pesanan` dengan array global `daftar_pesanan[50]` yang digabungkan dengan 3 array paralel (`nama_buah[5]`, `harga_buah[5]`, dan `stok_buah[5]`), serta menyederhanakan konsep menu kombinasi menjadi 5 varian jus satuan agar pengurangan stok (`1 cup = 1 porsi stok`) mudah dihitung menggunakan indeks buah (`0–4`).
+ **Bagian yang Diterima, Diubah, atau Ditolak:**  
  * **Diterima:** Penggunaan array paralel untuk data master 5 buah dan penyimpanan indeks buah (`0–4`) di dalam `struct pesanan`.
  * **Diubah:** Menyesuaikan seluruh nama variabel dan fungsi menjadi gaya penulisan *camelCase* sendiri (`daftarPesanan`, `jumlahPesanan`, `rekapDanStok`) dan menambahkan 5 data transaksi awal (`Fathur`, `Hazel`, `Raihan`, `Ibnu`, `Fathir`).
  * **Ditolak:** Saran untuk memisahkan data awal ke fungsi terpisah ditolak; inisialisasi 5 data contoh diletakkan langsung saat deklarasi array global agar lebih ringkas.
+ **Cara Memeriksa Hasilnya:**  
  Menggambarkan alur struktur data tersebut ke dalam *flowchart* secara manual di Draw.io dan memastikan setiap langkah pencatatan transaksi serta pengurangan stok tidak memunculkan error logika.

## Interaksi 2 — *Debugging* Input & Validasi Stok pada Fungsi `tambahPesanan()` (`src/main.c`)
+ **Pertanyaan / Perintah (*Prompt*):**  
  *(Menempelkan kode fungsi `tambahPesanan()` yang sudah ditulis)* — *"Apa yang salah dari fungsi ini? Saat dijalankan program langsung berhenti setelah input nomor buah dan daftar buah muncul terus-menerus."*
+ **Ringkasan Keluaran AI:**  
  AI mengidentifikasi 4 penyebab *bug*: (1) hilangnya tanda alamat memori `&` pada `scanf("%d", nomorBuah)` yang memicu *segmentation fault*, (2) kondisi `while (nomorBuah >= 1 || nomorBuah <= 5)` yang terbalik sehingga terjadi *infinite loop*, (3) belum adanya validasi jika `cup` melebihi `stokBuah[indeks]`, dan (4) tampilan total bayar yang belum dikalikan `cup`.
+ **Bagian yang Diterima, Diubah, atau Ditolak:**  
  * **Diterima:** Perbaikan `scanf("%d", &nomorBuah)`, pembalikan syarat perulangan menjadi `while (nomorBuah < 1 || nomorBuah > 5)`, serta penambahan validasi `if (cup <= 0 || cup > stokBuah[indeks])`.
  * **Diubah:** Kalimat pesan peringatan saat stok tidak cukup diubah menjadi `"jumlah stok pada varian buah %s sedang tidak tersedia\n"` sesuai gaya bahasa sendiri, dan perhitungan total bayar langsung ditulis `cup * hargaBuah[indeks]` di dalam `printf` tanpa membuat variabel baru.
+ **Cara Memeriksa Hasilnya:**  
  Melakukan *compile* ulang di VS Code menggunakan `gcc` dan menguji terminal dengan memasukkan angka buah di luar `1–5` (seperti `0` dan `7`), memasukkan jumlah cup melebihi stok (`50`), serta memesan hingga sisa stok <=2 untuk memastikan peringatan *restock* muncul dengan benar.

## 3. Sumber Belajar Pendukung Lainnya
Selain berdiskusi dengan AI, proses penulisan kode program dan logika algoritma di `src/main.c` juga merujuk pada dokumentasi dan tutorial mandiri dari **W3Schools (C Tutorial & DSA)** untuk memahami konsep dasar Bahasa C, khususnya pada materi:
* **C Structures (`struct`):** Cara mendefinisikan `struct pesanan` dan mengakses elemennya menggunakan tanda titik (`.`).
* **C Arrays & Strings (`<string.h>`):** Deklarasi array multidimensi untuk daftar nama buah (`char namaBuah[5][15]`) serta penggunaan fungsi `strcmp()` untuk pencocokan teks pada fitur pencarian nama pembeli.
* **C Loops & Conditions (`while`, `for`, `if-else`):** Penerapan perulangan untuk menu utama program, validasi input, dan penelusuran data transaksi.
* **Algoritma *Linear Search* dan *Bubble Sort*:** Konsep penelusuran data secara berurutan untuk pencarian nama pembeli/ID pesanan (`cariPesanan` dan `ubahStatus`) serta pertukaran indeks bersebelahan untuk mengurutkan varian jus terlaris secara menurun (`urutkanTerlaris`).

## 4. Pernyataan Integritas Akademik
Saya menggunakan AI (Google Gemini) dalam tugas ini. Bantuan yang saya peroleh adalah diskusi penyederhanaan struktur data (menggunakan struct dan array paralel tanpa pointer), analisis penyebab bug atau error sintaks maupun logika pada kode Bahasa C (code review), serta penyusunan kerangka format laporan dan skenario pengujian; bagian yang terpengaruh adalah perancangan struktur data pada docs/rancangan.md, perbaikan validasi input serta indeks pengurutan pada src/main.c, dan penyusunan struktur dokumentasi di folder docs/; kontribusi saya adalah melakukan wawancara observasi lapangan, mempelajari dasar sintaks Bahasa C serta algoritma Bubble Sort dan Linear Search secara mandiri melalui W3Schools, menggambar flowchart secara mandiri di Draw.io, menulis keseluruhan struktur kode program di Visual Studio Code sesuai gaya penulisan sendiri, menentukan batasan serta saran pengembangan sistem, dan menjalankan uji coba langsung; dan cara saya memeriksa hasilnya adalah dengan meng-compile ulang program menggunakan gcc, menguji seluruh 9 skenario input (valid, salah, dan batas stok) secara langsung di terminal, serta menghitung ulang secara manual kesesuaian total pendapatan, sisa stok, dan peringkat varian terlaris.