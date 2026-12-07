# Pengelola Data Resistor: Menyimpan dan Membaca Kode Warna serta Menghitung Rangkaian Seri dan Paralel

**Nama: Muhammad Rasya Antebing Mame**

**Kelas: 1B**

## 1. Deskripsi Proyek
Program Hitung Resistor adalah aplikasi berbasis bahasa C untuk
menghitung nilai hambatan resistor berdasarkan kode warna gelang.
Program juga menyediakan fitur untuk menyimpan dan mengelola beberapa
data resistor, mencari dan mengurutkan data, serta menghitung nilai
hambatan gabungan pada rangkaian seri dan paralel.

## 2. Ringkasan Masalah, Calon Pengguna, Batasan, Solusi

### 2.1 Masalah
Perhitungan nilai resistor dari kode warna gelang dan perhitungan
hambatan gabungan dapat dilakukan secara manual. Proses tersebut
berpotensi memerlukan waktu lebih lama dan menimbulkan kesalahan
perhitungan apabila pengguna kurang teliti.

### 2.2 Calon pengguna

Seluruh teknisi yang mempunyai keperluan terhadap resistor.

### 2.3 Batasan
- Data disimpan sementara di dalam array selama program berjalan;
  program belum menyimpan data ke file.
- Kapasitas penyimpanan maksimal adalah 100 resistor.
- Nama resistor dibaca sebagai satu kata, sehingga tidak mendukung
  nama yang mengandung spasi.
- Input warna harus menggunakan huruf kecil dan harus sesuai dengan
  warna yang dikenali program.
- Jumlah gelang yang didukung adalah 3, 4, 5, dan 6.
- Untuk resistor 3 gelang, program menetapkan toleransi sebesar 20%.
- Untuk resistor 6 gelang, warna gelang keenam diminta sebagai
  koefisien suhu, tetapi belum digunakan dalam perhitungan nilai
  hambatan.
- Program menghitung rangkaian seri dan paralel; fitur rangkaian lain
  belum tersedia.
- Tidak dapat mengedit dan menghapus resistor yang telah diinput.
- Sorting hanya bisa dari min ke maks tidak bisa diubah sebaliknya.


### 2.4 Solusi
Program menerima jumlah gelang dan warna gelang resistor, kemudian
menghitung nilai hambatan, toleransi, nilai minimum, dan nilai maksimum.
Data resistor dapat ditampilkan, diurutkan, dan dicari berdasarkan nama.
Beberapa resistor juga dapat dipilih untuk dihitung sebagai rangkaian
seri atau paralel.

## 3. Fitur Program

1. Tambah resistor --- memasukkan nama, jumlah gelang, dan warna
   gelang; program menghitung nilai hambatan serta rentang
   toleransinya.
2. Tampilkan resistor --- menampilkan seluruh data resistor yang
   tersimpan.
3. Sorting resistor --- mengurutkan data berdasarkan nilai minimum
   dari yang terkecil ke terbesar.
4. Searching resistor --- mencari resistor berdasarkan nama.
   Pencarian menggunakan kecocokan sebagian teks.
5. Hitung rangkaian seri/paralel --- memilih resistor yang akan
   digunakan, lalu menghitung nilai hambatan gabungan beserta nilai
   minimum dan maksimum.
6. Keluar --- mengakhiri program.

## 4. Struktur Data dan Pemetaan Fungsi
Struktur data
Program menggunakan struct Resistor untuk mengelompokkan informasi
setiap resistor, yaitu:
- nama: nama resistor.
- jumlahGelang: jumlah gelang warna.
- warna[6][20]: menyimpan warna gelang.
- nilai: nilai hambatan nominal.
- toleransi: persentase toleransi.
- nilaiMin: batas nilai hambatan minimum.
- nilaiMaks: batas nilai hambatan maksimum.
- int koefisienSuhu: nilai temperatur.
Array resistor[MAX_RESISTOR] digunakan untuk menyimpan maksimal 100
data resistor.

## 5. Pemetaan fungsi
  **Fungsi / bagian**                               **Kegunaan**

  nilaiWarna()                      Mengubah warna gelang angka menjadi
nilai digit 0--9.

  nilaiToleransi()                  Mengubah warna gelang toleransi
menjadi persentase toleransi.

  multiplier()                      Mengubah warna gelang pengali
menjadi faktor pengali.

  hitungResistor()                  Membaca warna gelang dan menghitung
nilai resistor sesuai jumlah
gelang.

  hitungRentang()                   Menghitung nilai minimum dan
maksimum berdasarkan toleransi.

  namaSudahAda()                    Memeriksa apakah nama resistor
sudah digunakan.

  tampilkan()                       Menampilkan seluruh data resistor.

  tampilkanSatu()                   Menampilkan ringkasan satu
resistor.

  sorting()                         Mengurutkan data berdasarkan
nilaiMin secara menaik.

  cariNama()                        Mencari nama resistor menggunakan
strstr().

  sudahDipilih()                    Memeriksa apakah resistor sudah
dipilih dalam rangkaian.

  pilihResistor()                   Mencari dan menambahkan resistor ke
daftar pilihan rangkaian.

  rangkaian()                       Mengelola pemilihan resistor dan
perhitungan rangkaian seri/paralel.
main()                            Menampilkan menu utama dan mengatur
alur program.
Algoritma utama
- Percabangan (if, else if, else) digunakan untuk memilih
  menu, menentukan jenis rangkaian, serta memvalidasi jumlah gelang
  dan warna.
- Perulangan (do-while, while, for) digunakan untuk
  mengulang menu, meminta input yang valid, memeriksa data, dan
  memproses array.
- Sorting membandingkan nilai minimum dua resistor dan menukar
  data jika urutannya belum sesuai.
- Searching memeriksa nama setiap resistor dengan strstr(),
  sehingga kata kunci dapat cocok dengan sebagian nama.
- Rangkaian seri menjumlahkan nilai hambatan masing-masing
  resistor.
- Rangkaian paralel menghitung kebalikan dari jumlah kebalikan
  nilai hambatan masing-masing resistor.

## 6. Struktur Folder Proyek

```bash
  tugas-akhir-alprogc/
├── README.md
├── src/
│   └── main.c
├── docs/
│   ├── usulan-masalah.md
│   ├── rancangan.md
│   ├── laporan.md
│   ├── pengujian.md
│   ├── catatan-proses.md
│   └── penggunaan-ai.md
├── data/
│   └── contoh-data.txt
└── .gitignore
```

## 7. Compiler, Kompilasi, dan Cara Menjalankan
- Bahasa: C
- Compiler yang dapat digunakan: GCC (MinGW-w64 / TDM-GCC).
- Sistem operasi: Windows 11, Linux, atau macOS yang memiliki compiler C.


## 8. Kompilasi dengan GCC
Jalankan perintah berikut dari folder utama proyek:
```bash
gcc src/main.c -o hitung_resistor
Jika menggunakan Windows:
gcc src/main.c -o hitung_resistor.exe
Menjalankan program
Linux/macOS:
./hitung_resistor
Windows:
hitung_resistor.exe
```
Jika file sumber berada langsung di folder utama, sesuaikan perintah
kompilasi, misalnya gcc main.c -o hitung_resistor.

*Contoh penggunaan* 
1. Jalankan program.
2. Pilih menu 1 untuk menambahkan resistor.
3. Masukkan nama resistor, misalnya R1.
4. Masukkan jumlah gelang, misalnya 4.
5. Masukkan warna gelang sesuai urutan. Contoh: kuning, ungu,
   merah, emas.
6. Program menampilkan nilai hambatan, toleransi, nilai minimum, dan
   nilai maksimum.
7. Pilih menu 2 untuk melihat data, 3 untuk mengurutkan, atau 4
   untuk mencari resistor.
8. Untuk menghitung rangkaian, tambahkan minimal dua resistor, pilih
   menu 5, pilih resistor yang akan digunakan, lalu pilih jenis
   rangkaian 1 (seri) atau 2 (paralel).
9. Pilih menu 6 untuk keluar.

## 9. Pengujian
Pengujian berikut merupakan skenario yang perlu dijalankan pada program.
Kolom hasil aktual dan status harus diisi berdasarkan hasil pengujian
langsung, bukan berdasarkan perkiraan.
            No. Skenario /    Hasil yang     Hasil aktual  Status
                input         diharapkan                   

              1 Tambahkan     Program        Sesuai       Sudah diuji
                resistor 4    menghitung     Harapan    
                gelang: `R1`, nilai nominal                
                `kuning`,     4.700 Ohm,                   
                `ungu`,       toleransi ±5%,               
                `merah`,      minimum 4.465                
                `emas`.       Ohm, dan                     
                              maksimum 4.935               
                              Ohm.                         

              2 Pilih menu    Program        Sesuai       Sudah diuji
                tampilkan     menampilkan    Harapan    
                ketika belum  pesan bahwa                  
                ada resistor. belum ada                    
                              resistor dan                 
                              meminta                      
                              pengguna                     
                              memasukkan                   
                              resistor                     
                              terlebih                     
                              dahulu.                      

              3 Tambahkan     Data resistor  Sesuai       Sudah diuji
                resistor      yang cocok     Harapan    
                bernama `R1`, ditampilkan.                 
                lalu cari                                  
                `R1`.                                      

              4 Cari nama     Program        Sesuai       Sudah diuji
                yang tidak    menampilkan    Harapan    
                terdapat      pesan resistor               
                dalam data,   tidak                        
                misalnya      ditemukan.                   
                `R99`.                                     

              5 Tambahkan     Data diurutkan Sesuai   Sudah diuji
                beberapa      berdasarkan    Harapan    
                resistor      nilai minimum                
                dengan nilai  dari terkecil                
                minimum       ke terbesar.                 
                berbeda,                                   
                kemudian                                   
                pilih menu                                 
                sorting.                                   

              6 Masukkan      Program        Sesuai    Sudah diuji
                huruf ketika  menampilkan    Harapan    
                program       pesan bahwa                  
                meminta       input harus                  
                pilihan menu  berupa angka                 
                atau jumlah   dan meminta                  
                gelang.       input kembali.               

              7 Masukkan      Program        Sesuai    Sudah diuji
                jumlah gelang menolak jumlah Harapan    
                selain 3, 4,  gelang dan                   
                5, atau 6.    meminta input                
                              ulang.                       

              8 Masukkan      Program        Sesuai    Sudah diuji
                warna gelang  menampilkan    Harapan    
                yang tidak    pesan warna                  
                dikenali.     tidak valid                  
                              dan meminta                  
                              warna diinput                
                              kembali.                     

              9 Pilih menu    Program        Sesuai    Sudah diuji
                rangkaian     menampilkan    Harapan    
                ketika belum  pesan bahwa                  
                ada resistor. belum ada                    
                              resistor.                    

             10 Pilih kurang  Program        Sesuai    Sudah diuji
                dari dua      menampilkan    Harapan    
                resistor      pesan bahwa                  
                untuk         minimal dua                  
                rangkaian.    resistor                     
                              diperlukan.                  

**Contoh pemeriksaan perhitungan**

Untuk input 4 gelang kuning, ungu, merah, emas:
- Digit pertama: kuning = 4.
- Digit kedua: ungu = 7.
- Pengali merah = 100.
- Toleransi emas = 5%.

Nilai nominal:

47 × 100 = 4.700 Ohm

Nilai minimum:

4.700 − (4.700 × 5 / 100) = 4.465 Ohm

Nilai maksimum:

4.700 + (4.700 × 5 / 100) = 4.935 Ohm

## 10. Dokumentasi dan Tautan Pendukung 

Lengkapi tautan berikut setelah berkas dan video tersedia.
* [Usulan masalah](docs/usulan-masalah.md)
* [Rancangan](docs/rancangan.md)
* [Laporan](docs/laporan.md)
* [Pengujian](docs/pengujian.md)
* [Catatan proses](docs/catatan-proses.md)
* [Penggunaan AI](docs/penggunaan-ai.md)
* [Video presentasi]https://www.instagram.com/reel/DgonlRDhgcr/?dmpr=MW8wbDhwczhpaHJjbQ==


## 11. Keterbatasan dan Pengembangan

**Keterbatasan program saat ini :**
1. Program hanya dapat dijalankan melalui terminal atau Command Prompt menggunakan bahasa C.
2. Perhitungan nilai resistor hanya berdasarkan kode warna gelang resistor dengan jumlah 3, 4, 5, dan 6 gelang.
3. Warna gelang resistor harus dimasukkan secara manual oleh pengguna sesuai pilihan warna yang tersedia pada program.
4. Program hanya menghitung nilai hambatan nominal, toleransi, nilai minimum, dan nilai maksimum resistor.
5. Perhitungan rangkaian hanya mencakup rangkaian seri dan paralel.
6. Data resistor yang dapat disimpan dibatasi maksimal 100 data dalam satu kali program berjalan.
7. Data resistor hanya disimpan sementara di dalam array dan akan hilang ketika program ditutup.
8. Fitur searching hanya digunakan untuk mencari resistor berdasarkan nama yang telah disimpan.
9. Fitur sorting hanya digunakan untuk mengurutkan resistor berdasarkan nilai hambatan minimum dari yang terkecil hingga terbesar.
10. Program tidak terhubung dengan database, internet, maupun perangkat keras pengukur resistor secara langsung.
11. Tidak dapat mengedit dan menghapus resistor yang telah diinput.

Pengembangan selanjutnya dapat mencakup penyimpanan data ke file,
validasi input yang lebih menyeluruh, penggunaan koefisien suhu, serta
fitur edit dan hapus data.

## 12. Sumber Pustaka / Kode yang Digunakan
`<stdio.h>` (Pustaka standar bahasa C untuk operasi input dan output).
`<sring.h>` (library bawaan bahasa C yang berisi kumpulan fungsi untuk mengolah teks atau string).