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