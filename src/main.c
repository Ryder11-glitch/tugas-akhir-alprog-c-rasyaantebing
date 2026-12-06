#include <stdio.h>
#include <string.h> 
#define MAX_RESISTOR 100

struct Resistor {
    char nama[30]; int jumlahGelang; char warna[6][20]; double nilai;
    double toleransi; double nilaiMin; double nilaiMaks; int koefisienSuhu;};

int nilaiWarna(char warna[]) 
        {if (strcmp(warna, "hitam")  == 0) return 0; else if (strcmp(warna, "coklat") == 0) return 1;
    else if (strcmp(warna, "merah")  == 0) return 2; else if (strcmp(warna, "orange") == 0) return 3;
    else if (strcmp(warna, "kuning") == 0) return 4; else if (strcmp(warna, "hijau")  == 0) return 5;
    else if (strcmp(warna, "biru")   == 0) return 6; else if (strcmp(warna, "ungu")   == 0) return 7;
    else if (strcmp(warna, "abu")    == 0) return 8; else if (strcmp(warna, "putih")  == 0) return 9; return -1;}

int nilaiKoefisienSuhu(char warna[]) {
         if (strcmp(warna, "hitam")  == 0) return 250; else if (strcmp(warna, "coklat") == 0) return 100;
    else if (strcmp(warna, "merah")  == 0) return 50;  else if (strcmp(warna, "orange") == 0) return 15;
    else if (strcmp(warna, "kuning") == 0) return 25;  else if (strcmp(warna, "hijau") == 0)  return 20;
    else if (strcmp(warna, "biru")   == 0) return 10;  else if (strcmp(warna, "ungu") == 0)   return 5;
    else if (strcmp(warna, "abu")    == 0) return 1;   return -1;}

double nilaiToleransi(char warna[])
        {if (strcmp(warna, "coklat") == 0) return 1;   else if (strcmp(warna, "merah")  == 0) return 2;
    else if (strcmp(warna, "hijau")  == 0) return 0.5; else if (strcmp(warna, "biru")   == 0) return 0.25;
    else if (strcmp(warna, "ungu")   == 0) return 0.1; else if (strcmp(warna, "abu")    == 0) return 0.05;
    else if (strcmp(warna, "emas")   == 0) return 5;   else if (strcmp(warna, "perak")  == 0) return 10; return -1;}

double multiplier(char warna[]) 
        {if (strcmp(warna, "hitam")  == 0) return 1;         else if (strcmp(warna, "coklat") == 0) return 10;
    else if (strcmp(warna, "merah")  == 0) return 100;       else if (strcmp(warna, "orange") == 0) return 1000;
    else if (strcmp(warna, "kuning") == 0) return 10000;     else if (strcmp(warna, "hijau")  == 0) return 100000;
    else if (strcmp(warna, "biru")   == 0) return 1000000;   else if (strcmp(warna, "ungu")   == 0) return 10000000;
    else if (strcmp(warna, "abu")    == 0) return 100000000; else if (strcmp(warna, "putih")  == 0) return 1000000000;
    else if (strcmp(warna, "emas")   == 0) return 0.1;       else if (strcmp(warna, "perak")  == 0) return 0.01; return -1;}

double hitungResistor(int jumlahGelang, double *toleransi, char warna[6][20], int *koefisienSuhu){
    *koefisienSuhu = -1;
    
    int angka1, angka2, angka3; double hasil;
    printf("\nMasukkan warna menggunakan huruf kecil.\n");
    printf("\nhitam\tmerah\tkuning\tbiru\tabu\temas\ncoklat\torange\thijau\tungu\tputih\tperak\n ");
   
        if (jumlahGelang == 3) {
        printf("\nGelang 1 : "); scanf("%19s", warna[0]);
        angka1 = nilaiWarna(warna[0]);

        while(angka1 < 0){
            printf("\nWarna tidak valid!\n"); printf("\nGelang 1 : ");
            scanf("%19s", warna[0]); angka1 = nilaiWarna(warna[0]); }

        printf("\nGelang 2 : "); scanf("%19s", warna[1]);
        angka2 = nilaiWarna(warna[1]);

        while(angka2 < 0){
            printf("\nWarna tidak valid!\n"); printf("\nGelang 2 : ");
            scanf("%19s", warna[1]); angka2 = nilaiWarna(warna[1]);}

        printf("\nGelang 3 : "); scanf("%19s", warna[2]);

        while(multiplier(warna[2]) < 0){
            printf("\nWarna tidak valid!\n"); printf("\nGelang 3 : ");
            scanf("%19s", warna[2]); }

        hasil = (angka1 * 10 + angka2) * multiplier(warna[2]);
        *toleransi = 20; }

        else if (jumlahGelang == 4) {

        printf("\nGelang 1 : "); scanf("%19s", warna[0]);
        angka1 = nilaiWarna(warna[0]);

         while(angka1 < 0){
            printf("\nWarna tidak valid!\n"); printf("\nGelang 1 : ");
            scanf("%19s", warna[0]); angka1 = nilaiWarna(warna[0]);}

        printf("Gelang 2 : ");scanf("%19s", warna[1]);
        angka2 = nilaiWarna(warna[1]);

         while(angka2 < 0){
            printf("\nWarna tidak valid!\n");printf("\nGelang 2 : ");
            scanf("%19s", warna[1]);angka2 = nilaiWarna(warna[1]);}

        printf("Gelang 3 (Multiplier) : "); scanf("%19s", warna[2]);

        while(multiplier(warna[2]) < 0){
            printf("\nWarna tidak valid!\n"); printf("\nGelang 3 : ");
            scanf("%19s", warna[2]);}

        printf("Gelang 4 (Toleransi) : "); scanf("%19s", warna[3]);
        *toleransi = nilaiToleransi(warna[3]);

        while(*toleransi < 0){
            printf("\nWarna tidak valid!\n"); printf("\nGelang 4 (Toleransi) : ");
            scanf("%19s", warna[3]); *toleransi = nilaiToleransi(warna[3]);}
            hasil = (angka1 * 10 + angka2) * multiplier(warna[2]);  }

    else if (jumlahGelang == 5 || jumlahGelang == 6) {

        printf("\nGelang 1 : "); scanf("%19s", warna[0]);
        angka1 = nilaiWarna(warna[0]);

        while(angka1 < 0){
            printf("\nWarna tidak valid!\n"); printf("\nGelang 1 : ");
            scanf("%19s", warna[0]);angka1 = nilaiWarna(warna[0]);}

        printf("Gelang 2 : "); scanf("%19s", warna[1]);
        angka2 = nilaiWarna(warna[1]);

        while(angka2 < 0){
            printf("\nWarna tidak valid!\n"); printf("\nGelang 2 : ");
            scanf("%19s", warna[1]);angka2 = nilaiWarna(warna[1]);}

        printf("Gelang 3 : "); scanf("%19s", warna[2]);
        angka3 = nilaiWarna(warna[2]);

        while(angka3 < 0){
            printf("\nWarna tidak valid!\n"); printf("\nGelang 3 : ");
            scanf("%19s", warna[2]); angka3 = nilaiWarna(warna[2]);}

        printf("Gelang 4 (Multiplier) : "); scanf("%19s", warna[3]);

        while(multiplier(warna[3]) < 0){
            printf("\nWarna tidak valid!\n"); printf("\nGelang 4 : ");
            scanf("%19s", warna[3]);}

        printf("Gelang 5 (Toleransi) : "); scanf("%19s", warna[4]);
        *toleransi = nilaiToleransi(warna[4]);

        while(*toleransi < 0){
            printf("\nWarna tidak valid!\n"); printf("\nGelang 5 (Toleransi) : ");
            scanf("%19s", warna[4]); *toleransi = nilaiToleransi(warna[4]); }   

        if (jumlahGelang == 6) {

         printf("Gelang 6 (Koefisien suhu) : "); scanf("%19s", warna[5]);

        *koefisienSuhu = nilaiKoefisienSuhu(warna[5]);

        while (*koefisienSuhu < 0) {

        printf("\nWarna koefisien suhu tidak valid!\n");
        printf("\nGelang 6 (Koefisien suhu) : ");

        scanf("%19s", warna[5]);

        *koefisienSuhu = nilaiKoefisienSuhu(warna[5]);
    }
}
        hasil = (angka1 * 100 + angka2 * 10 + angka3) * multiplier(warna[3]); }
        else { return 0;  } return hasil; }

void hitungRentang(struct Resistor *r) {                 
    r->nilaiMin = r->nilai - (r->nilai * r->toleransi / 100);
    r->nilaiMaks = r->nilai + (r->nilai * r->toleransi / 100); }

int namaSudahAda(struct Resistor resistor[], int jumlah, char nama[]) {
    for (int i = 0; i < jumlah; i++) { if (strcmp(resistor[i].nama, nama) == 0) return 1; } return 0;} 

void tampilkan(struct Resistor resistor[], int jumlah) {
    printf("\n====================================================\n");
    printf("                  DATA RESISTOR\n");
    printf("====================================================\n");

    for (int i = 0; i < jumlah; i++) {
        printf("\nResistor ke-%d\n", i + 1);
        printf("Nama           : %s\n", resistor[i].nama);
        printf("Jumlah Gelang  : %d\n", resistor[i].jumlahGelang);

        printf("Warna Gelang   : ");
        for (int j = 0; j < resistor[i].jumlahGelang; j++) {
            printf("%s", resistor[i].warna[j]);
            if (j < resistor[i].jumlahGelang - 1) {
                printf(" - "); } }

        printf("\n");

        printf("Nilai          : %.2f Ohm\n", resistor[i].nilai);
        printf("Toleransi      : +/- %.2f%%\n", resistor[i].toleransi);
        if (resistor[i].jumlahGelang == 6) {
        printf("Koefisien Suhu : %d ppm/°C\n", resistor[i].koefisienSuhu);} 
        else { printf("Koefisien Suhu : Tidak tersedia\n");}
        printf("Nilai Minimum  : %.2f Ohm\n", resistor[i].nilaiMin);
        printf("Nilai Maksimum : %.2f Ohm\n", resistor[i].nilaiMaks);   }}

void tampilkanSatu(struct Resistor *r, int nomor) {
    printf("\n[%d] %s\n", nomor, r->nama);
    printf("    Nilai     : %.2f Ohm\n", r->nilai);
    printf("    Toleransi : +/- %.2f%%\n", r->toleransi);
    if (r->jumlahGelang == 6) {
    printf("    Koefisien Suhu : %d ppm/°C\n",r->koefisienSuhu);} 
    else { printf("    Koefisien Suhu : Tidak tersedia\n");}
    printf("    Minimum   : %.2f Ohm\n", r->nilaiMin);
    printf("    Maksimum  : %.2f Ohm\n", r->nilaiMaks);}

void sorting(struct Resistor resistor[], int jumlah) {
    struct Resistor temp;
    for (int i = 0; i < jumlah - 1; i++) {
        for (int j = i + 1; j < jumlah; j++) {
            if (resistor[i].nilaiMin > resistor[j].nilaiMin) {
                temp = resistor[i]; resistor[i] = resistor[j];
                resistor[j] = temp; }}} printf("\nData berhasil diurutkan dari MIN ke MAKS.\n");}

int cariNama(struct Resistor resistor[], int jumlah, char namaCari[], struct Resistor hasilCari[])
 { int ditemukan = 0;
    for (int i = 0; i < jumlah; i++) {
        if (strstr(resistor[i].nama, namaCari) != NULL) {
            hasilCari[ditemukan] = resistor[i]; ditemukan++; }} return ditemukan;}

int sudahDipilih(struct Resistor terpilih[], int jumlahTerpilih, char nama[]) {

    for (int i = 0; i < jumlahTerpilih; i++) {
        if (strcmp(terpilih[i].nama, nama) == 0)
            return 1; }return 0;}

int pilihResistor(struct Resistor resistor[], int jumlah, struct Resistor terpilih[], int jumlahTerpilih) {
    char namaCari[30]; struct Resistor hasilCari[MAX_RESISTOR]; int ditemukan, i, pilihan;

    printf("\nMasukkan nama resistor: "); scanf("%29s", namaCari);
    ditemukan = cariNama(resistor, jumlah, namaCari, hasilCari);

    if (ditemukan == 0) { printf("\nResistor tidak ditemukan.\n");
        return jumlahTerpilih; }

    printf("\nResistor yang cocok:\n");
    for (i = 0; i < ditemukan; i++) tampilkanSatu(&hasilCari[i], i + 1);

    if (ditemukan == 1) {
        if (sudahDipilih(terpilih, jumlahTerpilih, hasilCari[0].nama)) {
            printf("\nResistor '%s' sudah digunakan dalam rangkaian ini!\n",
                   hasilCari[0].nama);  return jumlahTerpilih; }
        terpilih[jumlahTerpilih] = hasilCari[0]; jumlahTerpilih++;

        printf("\nResistor '%s' berhasil dipilih.\n", hasilCari[0].nama);
        return jumlahTerpilih; }

    printf("\nPilih nomor resistor: "); scanf("%d", &pilihan);

    if (pilihan < 1 || pilihan > ditemukan) {
        printf("\nPilihan tidak valid.\n"); return jumlahTerpilih;}

    if (sudahDipilih(terpilih, jumlahTerpilih, hasilCari[pilihan - 1].nama)) {
        printf("\nResistor '%s' sudah digunakan dalam rangkaian ini!\n",
        hasilCari[pilihan - 1].nama); return jumlahTerpilih;}

    terpilih[jumlahTerpilih] = hasilCari[pilihan - 1]; jumlahTerpilih++;
    printf("\nResistor '%s' berhasil dipilih.\n", hasilCari[pilihan - 1].nama); return jumlahTerpilih;}

void rangkaian(struct Resistor resistor[], int jumlah) {
    struct Resistor terpilih[MAX_RESISTOR];int jumlahTerpilih = 0;
    int pilihan, i;double hasil, nilaiMin, nilaiMaks; double penyebut, penyebutMin, penyebutMaks;

    if (jumlah == 0) {
        printf("\nBelum ada resistor.\n"); printf("Masukkan resistor terlebih dahulu.\n"); return; }

    
    do { if (jumlahTerpilih >= MAX_RESISTOR) { printf("\nArray pilihan sudah penuh.\n"); break; }

        jumlahTerpilih = pilihResistor(resistor, jumlah, terpilih,  jumlahTerpilih);
        printf("\n1. Tambah resistor lagi\n"); printf("2. Lanjut menghitung\n");
        printf("Pilih: "); scanf("%d", &pilihan); } while (pilihan == 1 && jumlahTerpilih < MAX_RESISTOR);

    if (jumlahTerpilih < 2) { printf("\nMinimal 2 resistor diperlukan untuk membuat rangkaian.\n");
        return; }

    printf("\n========================================\n");
    printf("       RESISTOR DALAM RANGKAIAN\n");
    printf("========================================\n");

    for (i = 0; i < jumlahTerpilih; i++) tampilkanSatu(&terpilih[i], i + 1);

    printf("\nJenis rangkaian:\n");  printf("1. Seri\n"); printf("2. Paralel\n"); printf("Pilih: "); scanf("%d", &pilihan);

    if (pilihan == 1) {
        hasil = 0; nilaiMin = 0; nilaiMaks = 0;

        for (i = 0; i < jumlahTerpilih; i++) {
            hasil += terpilih[i].nilai; nilaiMin += terpilih[i].nilaiMin; nilaiMaks += terpilih[i].nilaiMaks;}

        printf("\n========================================\n");
        printf("             HASIL RANGKAIAN SERI\n");
        printf("========================================\n");
        printf("Nilai resistor : %.2f Ohm\n", hasil);
        printf("Nilai minimum  : %.2f Ohm\n", nilaiMin);
        printf("Nilai maksimum  : %.2f Ohm\n", nilaiMaks);}

    else if (pilihan == 2) { penyebut = 0; penyebutMin = 0; penyebutMaks = 0;

        for (i = 0; i < jumlahTerpilih; i++) {
            penyebut += 1.0 / terpilih[i].nilai; penyebutMin += 1.0 / terpilih[i].nilaiMaks;
            penyebutMaks += 1.0 / terpilih[i].nilaiMin;}
            hasil = 1.0 / penyebut; nilaiMin = 1.0 / penyebutMin; nilaiMaks = 1.0 / penyebutMaks;

        printf("\n========================================\n");
        printf("           HASIL RANGKAIAN PARALEL\n");
        printf("========================================\n");
        printf("Nilai resistor : %.2f Ohm\n", hasil);
        printf("Nilai minimum  : %.2f Ohm\n", nilaiMin);
        printf("Nilai maksimum  : %.2f Ohm\n", nilaiMaks);} else {
        printf("\nPilihan rangkaian tidak valid.\n"); }}

int main() {
    struct Resistor resistor[MAX_RESISTOR]; int jumlah = 0; int pilihan;
    do {printf("\n\n");
        printf("================================================\n");
        printf("          PROGRAM HITUNG RESISTOR\n");
        printf("================================================\n");
        printf("1. Tambah Resistor\n");                 printf("2. Tampilkan Resistor\n");
        printf("3. Sorting Resistor\n");                printf("4. Searching Resistor berdasarkan Nama\n");
        printf("5. Hitung Rangkaian Seri / Paralel\n"); printf("6. Keluar\n");
        printf("\nPilih menu : ");                      

        while (scanf("%d", &pilihan) != 1) {
             printf("\nInput harus berupa angka!\n"); while (getchar() != '\n'); printf("\nPilih Menu : "); }

        if (pilihan == 1) {

            if (jumlah >= MAX_RESISTOR) {
                printf("\npenyimpanan penuh\n"); continue; }
                printf("\nTidak boleh pakai spasi dan tidak boleh kembar\n\nNama resistor  : ");
                scanf("%29s", resistor[jumlah].nama);
            
            if (namaSudahAda(resistor, jumlah, resistor[jumlah].nama)) {
                printf("\nNama resistor tidak boleh kembar!\n");
                continue; } while (1) { printf("\nJumlah gelang (3/4/5/6) : ");

            if (scanf("%d", &resistor[jumlah].jumlahGelang) != 1) {
                  printf("\nInput harus berupa angka!\n");
                  while (getchar() != '\n'); continue; }

              if (resistor[jumlah].jumlahGelang == 3 || resistor[jumlah].jumlahGelang == 4 ||
                  resistor[jumlah].jumlahGelang == 5 || resistor[jumlah].jumlahGelang == 6) { break;}

            printf("\nJumlah gelang harus 3, 4, 5, atau 6!\n");}

            resistor[jumlah].nilai = hitungResistor(
                resistor[jumlah].jumlahGelang,
                &resistor[jumlah].toleransi,
                resistor[jumlah].warna,
                &resistor[jumlah].koefisienSuhu);
            
            if (resistor[jumlah].nilai <= 0) {printf("\nResistor 0 Ohm ditolak!\n"); continue;}
                hitungRentang(&resistor[jumlah]);
            
            printf("\n========================================\n");
            printf("          HASIL PERHITUNGAN\n");
            printf("========================================\n");
            printf("Nama           : %s\n", resistor[jumlah].nama);
            printf("Nilai          : %.2f Ohm\n", resistor[jumlah].nilai);
            printf("Toleransi      : +/- %.2f%%\n", resistor[jumlah].toleransi);
            if (resistor[jumlah].jumlahGelang == 6) {printf("Koefisien Suhu : %d ppm/derajat C\n",resistor[jumlah].koefisienSuhu);}
            else {printf("\nKoefisien Suhu : Tidak tersedia\n");}
            printf("Nilai minimum  : %.2f Ohm\n", resistor[jumlah].nilaiMin);
            printf("Nilai maksimum : %.2f Ohm\n", resistor[jumlah].nilaiMaks); jumlah++;}
       
            else if (pilihan == 2) { if (jumlah == 0) {
                printf("\nBelum ada resistor.\n"); printf("Masukkan resistor terlebih dahulu.\n");}

            else {tampilkan(resistor, jumlah);}} else if (pilihan == 3) {
            if (jumlah == 0) { printf("\nBelum ada resistor.\n"); printf("Masukkan resistor terlebih dahulu.\n");}
            else { sorting(resistor, jumlah); tampilkan(resistor, jumlah);} } else if (pilihan == 4) {
            struct Resistor hasilCari[MAX_RESISTOR]; char namaCari[30]; int ditemukan, i;

            if (jumlah == 0) {printf("\nBelum ada resistor.\n"); printf("Masukkan resistor terlebih dahulu.\n"); }
            else { printf("\nMasukkan nama resistor: "); scanf("%29s", namaCari);
                ditemukan = cariNama(resistor, jumlah, namaCari, hasilCari);

                if (ditemukan == 0) {
                    printf("\nResistor tidak ditemukan.\n");} else {printf("\n%d resistor ditemukan:\n", ditemukan);
                    for (i = 0; i < ditemukan; i++) tampilkanSatu(&hasilCari[i], i + 1); } }  }

        else if (pilihan == 5) { rangkaian(resistor, jumlah); } else if (pilihan == 6) { printf("\nProgram selesai.\n"); }
        else { printf("\nPilihan tidak tersedia!\n"); } } while (pilihan != 6); return 0;}
