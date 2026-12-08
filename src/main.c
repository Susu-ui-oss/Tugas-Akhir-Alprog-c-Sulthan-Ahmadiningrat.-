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
struct pesanan daftarPesanan[50]={
{101,"Fathur",0,2,20000,1},
{102,"Hazel",1,3,27000,1},
{103,"Raihan",2,3,8000,0},
{104,"Ibnu",3,2,16000,1},
{105,"Fathir",4,4,40000,0}    
};
int jumlahPesanan = 5;
char namaBuah[5][15] = {"Jeruk", "Mangga", "Melon", "Pisang", "Strawberry"};
int hargaBuah[5] = {10000, 9000, 8000, 8000, 10000};
int stokBuah[5] = {10, 12, 7, 15, 20};

void tambahPesanan();
void tampilkanPesanan();
void ubahStatus();
void rekapDanStok();
void urutkanTerlaris();
void cariPesanan();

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
                urutkanTerlaris();
            }else if (menu==6){
                cariPesanan();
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
        printf ("\n=== Hasil Pesanan ===\n");
        for (int i = 0; i<jumlahPesanan; i++){
            int b = daftarPesanan[i].pilihanBuah;
            printf("Pesanan ke-%d\n", i+1);
            printf("ID          :%d\n", daftarPesanan[i].id);
            printf("Nama        :%s\n", daftarPesanan[i].namaPembeli);            
            printf("Jus         :%s\n", namaBuah[b]);            
            printf("Cup         :%d\n", daftarPesanan[i].jumlahCup);            
            printf("Total Harga :%d\n", daftarPesanan[i].totalHarga);            
            if (daftarPesanan[i].status==1){
                printf("Pesanan sudah dibuat\n\n");
            }else{
                printf("Pesanan belum dibuat\n\n");
            }
        }
    }
}

void ubahStatus(){
    int cariId;
    printf ("\nMasukkan ID pesanan yang ingin diselesaikan: ");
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
    printf ("\nTotal Pendapatan   : Rp.%d\n", totalPendapatan);

    for (int p = 0; p<5; p++){
        printf ("%d. %s dengan sisa %d dan prediksi jus yang bisa dibuat %d cup", p+1, namaBuah[p], stokBuah[p], stokBuah[p]);
        if (stokBuah[p]<=2){
            printf ("HARUS RESTOCK\n");
        }
        else {printf("\n");
        }
    }
    }
}

void urutkanTerlaris(){
int terjual[5]={0,0,0,0,0};
int urutan[5]={0,1,2,3,4};

for (int q = 0; q < jumlahPesanan; q++){
    int r = daftarPesanan[q].pilihanBuah;
    terjual[r]=terjual[r]+daftarPesanan[q].jumlahCup;
}
for (int s = 0; s < 4; s++){
    for (int t = 0; t < 4; t++){
        int kiri = urutan [t];
        int kanan = urutan [t+1];
    
    if (terjual [kiri]<terjual[kanan]){
        int temp = urutan [t];
        urutan [t] = urutan[t+1];
        urutan [t+1] = temp;
    }
    }
}
printf ("\nUrutan Jus Paling Laris\n");
for (int t = 0; t < 5; t++){
    int b = urutan [t];
    printf ("Peringkat %d: Jus %s terjual %d cup \n", t+1, namaBuah[urutan[t]], terjual[urutan[t]]);
}
printf ("Jus yang paling laris adalah jus %s\n", namaBuah[urutan[0]]);
printf ("Jus yang kurang laris adalah jus %s\n", namaBuah[urutan[4]]);
}

void cariPesanan(){
    char namaDicari[30];
    int ketemu;
    printf ("\nMasukkan Nama Pembeli yang Ingin Dicari: ");
    scanf ("%s", namaDicari);

    for (int v = 0; v < jumlahPesanan; v++){
        if (strcmp(daftarPesanan[v].namaPembeli,namaDicari)==0){
            int b = daftarPesanan[v].pilihanBuah;
            printf("ID          : %d\n", daftarPesanan[v].id);            
            printf("Nama        : %s\n",daftarPesanan[v].namaPembeli);            
            printf("Jus         : %s\n",namaBuah[b]);            
            printf("Cup         : %d\n",daftarPesanan[v].jumlahCup);            
            printf("Total Harga : %d\n",daftarPesanan[v].totalHarga);
            ketemu = 1;            
        }
    }
    if (ketemu==0){
        printf("Pesanan atas nama %s Invalid\n", namaDicari);
    }
}