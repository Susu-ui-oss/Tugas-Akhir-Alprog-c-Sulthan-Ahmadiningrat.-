#include <stdio.h>
#include <string.h>

struct pesanan {
int id;
char namaPembeli[30];
int pilihanBuah;
int jumlahCup;
int totalHarga;
int status;
};
struct pesanan daftarPesanan[50];
int jumlahPesanan = 5;
char namaBuah[5][15] = {"Jeruk", "Mangga", "Melon", "Pisang", "Strawberry"};
int hargaBuah[5] = {10000, 9000, 8000, 8000, 10000};
int stokBuah[5] = {10, 12, 7, 15, 20};

void tambahPesanan();
void tampilkanPesanan();
void ubahStatus();
void rekapDanStok();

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
                tambahPesanan();
            }else if (menu==2){
                tampilkanPesanan();
            }else if (menu==3){
                ubahStatus();
            }else if (menu==4){
                rekapDanStok();
            }else if (menu==5){
                printf("menu 5\n");
            }else if (menu==6){
                printf("menu 6\n");
            }else if (menu==0){
                printf("Terimakasih Semoga Harimu Menyenangkan :)\n");
                return 0;
            }else{
                printf("Pilihan Menu tidak valid, silahkan pilih kembali\n");
        }
    }
}

void tambahPesanan(){
    if (jumlahPesanan>=50){
        printf ("Maaf kapasitas Sudah Penuh\n");
        return;
    }else{
        int nomorBuah;
        int cup;
        printf("Masukkan Nama Pembeli (1 kata): ");
        scanf("%s", daftarPesanan[jumlahPesanan].namaPembeli);
        while (nomorBuah<1||nomorBuah>5){
            if (nomorBuah<=1||nomorBuah>=5){
                for (int j = 0; j<5; j++){
                    printf("%d. Jus %s -Rp.%d (Sisa Stok:%d) \n", j+1, namaBuah[j], hargaBuah[j], stokBuah[j]);
                }
                printf ("Masukkan Angka 1-5: ");
                scanf  ("%d", &nomorBuah);
            }else{
                printf("Pilihan Tidak Valid");
            }
        }
        int indeks = nomorBuah - 1; 
        printf("Masukkan Jumlah Cup: ");
        scanf("%d",&cup);
        
        if (cup<=0 || cup > stokBuah[indeks]){
            printf("jumlah stok pada varian buah %s sedang tidak tersedia\n", namaBuah[indeks]);    
        }else{

    daftarPesanan[jumlahPesanan].id = 101 + jumlahPesanan;
    daftarPesanan[jumlahPesanan].pilihanBuah = indeks;
    daftarPesanan[jumlahPesanan].jumlahCup = cup;
    daftarPesanan[jumlahPesanan].totalHarga = cup * hargaBuah[indeks];
    daftarPesanan[jumlahPesanan].status = 0;
    stokBuah [indeks] = stokBuah [indeks]-cup;
    jumlahPesanan = jumlahPesanan + 1;

        if (stokBuah[indeks]<=2){
            printf("!! PERINGATAN Buah %s Stok Tersisa %d !!\n",namaBuah[indeks], stokBuah[indeks]);
            printf("Total Pembayaran Rp.%d\n", cup*hargaBuah[indeks]);
        }else{
            printf("Pesanan dicatat, Buah %s siap dibuat, dengan Stok tersisa: %d\n", namaBuah[indeks], stokBuah[indeks]);
            printf("Total Pembayaran Rp.%d\n", cup*hargaBuah[indeks]);    
        }
    }
}
}

void tampilkanPesanan(){
    if (jumlahPesanan==0){
        printf ("Pesanan Belum Tersedia");
        return;
    }else{
        printf ("=== Hasil Pesanan ===");
        for (int i = 0; i<jumlahPesanan; i++){
            int b = daftarPesanan[i].pilihanBuah;
            printf("ID:%d | %s | Jus %s (%d Cup) | Rp.%d| ", daftarPesanan[i].id, daftarPesanan[i].namaPembeli, namaBuah[b], daftarPesanan[i].jumlahCup, daftarPesanan[i].totalHarga);
            if (daftarPesanan[i].status==1){
                printf("Pesanan sudah dibuat\n");
            }else{
                printf("Pesanan belum dibuat\n");
            }
        }
    }
}

void ubahStatus(){
    int cariId;
    printf ("Masukkan ID Pesanan yang Ingin diSelesaikan: ");
    scanf ("%d", &cariId);

    for (int k = 0; k<jumlahPesanan; k++){
        if (daftarPesanan[k].id == cariId){
            daftarPesanan[k].status = 1;
            printf ("Status pesanan dengan ID %d diubah menjadi sudah dibuat\n", cariId);
            return;
        }
    }
    printf ("Pesanan tidak ditemukan\n");
}

void rekapDanStok(){
    int totalPendapatan=0;
    int totalCup=0;
    for (int l = 0; l<jumlahPesanan; l++){
        totalPendapatan = totalPendapatan + daftarPesanan[l].totalHarga;
        totalCup = totalCup + daftarPesanan[l].jumlahCup;
    }
    printf ("=== Rekap Pendapatan dan Prediksi Stok ===\n");
    printf ("Total Jus Terjual  : %d cup\n", totalCup); 
    printf ("Total Pendapatan   : Rp.%d\n", totalPendapatan);

    for (int p = 0; p<5; p++){
        printf ("%d. %s dengan sisa %d dan prediksi jus yang bisa dibuat %d cup", p+1, namaBuah[p], stokBuah[p], stokBuah[p]);
        if (stokBuah[p]<=2){
            printf ("HARUS RESTOCK\n");
        }else{
            printf ("\n");
        }
    }
}