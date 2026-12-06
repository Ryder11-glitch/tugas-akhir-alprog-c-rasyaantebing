# Rancangan Program

Rancangan program merupakan gambaran mengenai struktur, alur kerja, dan komponen yang digunakan dalam pembuatan Program Hitung Resistor. Program ini dibuat menggunakan bahasa C dengan tujuan membantu pengguna menghitung nilai hambatan resistor berdasarkan kode warna gelang serta menghitung hambatan pada rangkaian seri dan paralel.

## 1. Struct
Program menggunakan struct Resistor untuk mengelompokkan data setiap
resistor.
```bash
struct Resistor {
    char nama[30];
    int jumlahGelang;
    double nilai;
    double toleransi;
    double nilaiMin;
    double nilaiMaks;
    int koefisienSuhu;
};
```

**Keterangan Field**

  - nama char[30]     : Menyimpan nama resistor.
  - jumlahGelang int  : Menyimpan jumlah gelang warna, yaitu 3, 4, 5, atau 6.
  - nilai double      : Menyimpan nilai hambatan nominal dalam Ohm.
  - toleransi double  : Menyimpan persentase toleransi resistor.
  - nilaiMin double   : Menyimpan nilai hambatan minimum.
  - nilaiMaks double  : Menyimpan nilai hambatan maksimum.
  - koefisienSuhu int : Menyimpan nilai temperatur.

*Catatan: Data warna gelang tidak menjadi field di dalam struct.*
*Warna gelang disimpan sementara pada array lokal warna[6][20] di dalam*
*fungsi hitungResistor(), kemudian hasil perhitungannya disimpan ke*
*dalam struct.*

## 2. Array dan Kapasitas

Array utama dideklarasikan pada fungsi main():

struct Resistor resistor[MAX_RESISTOR];
int jumlah = 0;

- MAX_RESISTOR bernilai 100, sehingga kapasitas maksimal data adalah 100 resistor.
- resistor[] menyimpan kumpulan data resistor.
- jumlah menyimpan banyaknya data resistor yang sudah dimasukkan.
- Array hasilCari[] digunakan untuk menampung data yang cocok saat pencarian.
- Array terpilih[] digunakan untuk menampung resistor yang dipilih dalam perhitungan rangkaian.
- Data disimpan di memori selama program berjalan dan belum disimpan. secara permanen ke file.

## 3. Daftar Fungsi
  **Fungsi dan Tugas**
 - bacaInteger() Membaca input angka dengan fgets() dan strtol(),
 serta mengulang jika input bukan angka yang valid.

 - bacaTeks() Membaca teks, membuang karakter
 akhir baris, dan menolak input kosong.

 - nilaiWarna() Mengubah warna gelang
 angka menjadi digit 0 sampai 9.

 - nilaiToleransi() Mengubah warna gelang
 toleransi menjadi persentase toleransi.

 - nilaiKoefisienSuhu() Mengubah warna gelang
 suhu menjadi nilai temperatur.

 - multiplier() Mengubah warna gelang pengali
 menjadi faktor pengali.

 - hitungResistor() Meminta warna gelang dan menghitung
 nilai hambatan sesuai jumlah gelang.

 - hitungRentang() Menghitung nilai minimum dan
 maksimum berdasarkan toleransi.

 - namaSudahAda() Memeriksa apakah nama
 resistor sudah tersimpan.

 - tampilkan() Menampilkan seluruh data resistor.

 - tampilkanSatu() Menampilkan ringkasan
 satu data resistor.

 - sorting() Mengurutkan resistor berdasarkan
 nilai minimum dari kecil ke besar.

 - cariNama()   Melakukan Linear Search berdasarkan
 sebagian teks nama menggunakan strstr().

 - sudahDipilih() Memeriksa apakah resistor sudah
 dipilih dalam rangkaian.

 - pilihResistor()  Mencari resistor, menampilkan hasil
 yang cocok, dan memasukkan pilihan ke array terpilih[].

 - rangkaian() Mengelola pemilihan resistor dan
 menghitung rangkaian seri atau paralel.

 - main() Mengatur menu utama dan menjalankan
 fungsi sesuai pilihan pengguna.

## 4. Pseudocode Menu Utama

    MULAI 
    
    Buat array resistor dengan kapasitas 100
    jumlah = 0

    ULANGI
        Tampilkan menu:
            1. Tambah Resistor
            2. Tampilkan Resistor
            3. Sorting Resistor
            4. Searching Resistor berdasarkan Nama
            5. Hitung Rangkaian Seri / Paralel
            6. Keluar

        Baca pilihan menu menggunakan bacaInteger()

        JIKA pilihan = 1
            Jalankan proses tambah resistor
        JIKA pilihan = 2
            Tampilkan seluruh data resistor
        JIKA pilihan = 3
            Urutkan data berdasarkan nilaiMin
        JIKA pilihan = 4
            Cari resistor berdasarkan nama
        JIKA pilihan = 5
            Jalankan proses perhitungan rangkaian
        JIKA pilihan = 6
            Tampilkan pesan keluar
        JIKA pilihan tidak sesuai
            Tampilkan pesan pilihan tidak valid

    SELAMA pilihan bukan 6

    SELESAI


## 5. Pseudocode Tambah Resistor dan Perhitungan
**PROSEDUR TAMBAH RESISTOR**

    JIKA jumlah >= MAX_RESISTOR
        Tampilkan "Penyimpanan penuh"
        KEMBALI
    AKHIR JIKA

    Minta nama resistor
    Baca nama menggunakan bacaTeks()

    JIKA nama sudah ada
        Tampilkan "Nama resistor sudah digunakan"
        Minta nama lain
    AKHIR JIKA

    Minta jumlah gelang
    Baca jumlah gelang menggunakan bacaInteger()

    JIKA jumlah gelang bukan 3, 4, 5, atau 6
        Tampilkan pesan jumlah gelang tidak valid
        Minta input kembali
    AKHIR JIKA

    Minta warna gelang sesuai jumlah gelang
    Periksa warna angka, warna pengali, dan warna toleransi

    JIKA warna tidak valid
        Tampilkan pesan kesalahan
        Ulangi input warna yang diperlukan
    AKHIR JIKA

    Hitung nilai hambatan nominal
    Hitung nilai minimum dan maksimum berdasarkan toleransi

    Simpan nama, jumlah gelang, nilai, toleransi,
    nilai minimum, dan nilai maksimum ke array resistor

    jumlah = jumlah + 1
    Tampilkan hasil perhitungan

    SELESAI

**Rumus Perhitungan**

- Untuk resistor 3 dan 4 gelang:

Nilai = (digit pertama × 10 + digit kedua) × pengali

- Untuk resistor 5 dan 6 gelang:

Nilai = (digit pertama × 100
       + digit kedua × 10
       + digit ketiga) × pengali

**Rentang toleransi:**

- Nilai minimum = Nilai - (Nilai × Toleransi / 100)

- Nilai maksimum = Nilai + (Nilai × Toleransi / 100)

**Ketentuan pada kode**

- 3 Gelang : Toleransi ditetapkan 20%.
- 4 Gelang : Gelang keempat menentukan toleransi.
- 5 Gelang : Gelang kelima menentukan toleransi.
- 6 Gelang : Gelang keenam diminta sebagai koefisien suhu, tetapi belum digunakan dalam perhitungan nilai.

## 6. Pseudocode Sorting
**PROSEDUR SORTING**

    UNTUK i dari 0 sampai jumlah - 2
        UNTUK j dari i + 1 sampai jumlah - 1
            JIKA resistor[i].nilaiMin > resistor[j].nilaiMin
                Tukar resistor[i] dengan resistor[j]
            AKHIR JIKA
        AKHIR UNTUK
    AKHIR UNTUK

    Tampilkan pesan data berhasil diurutkan

    SELESAI

Sorting membandingkan nilaiMin setiap resistor dan menukar data
apabila urutannya belum menaik. Berdasarkan bentuk pertukaran pada kode,
algoritma ini termasuk Exchange/Interchange Sort.

## 7. Pseudocode Searching
**FUNGSI CARI NAMA**

    ditemukan = 0

    UNTUK setiap resistor dari awal sampai jumlah - 1
        JIKA nama resistor mengandung kata kunci
            Salin data resistor ke array hasilCari
            ditemukan = ditemukan + 1
        AKHIR JIKA
    AKHIR UNTUK

    KEMBALIKAN ditemukan

    SELESAI

Pencarian menggunakan Linear Search karena setiap data diperiksa satu
per satu. Fungsi strstr() memungkinkan pencarian berdasarkan sebagian
teks nama.

## 8. Pseudocode Perhitungan Rangkaian
**PROSEDUR RANGKAIAN**
    JIKA jumlah = 0
        Tampilkan "Belum ada resistor"
        KEMBALI
    AKHIR JIKA

    jumlahTerpilih = 0

    ULANGI
        Minta nama resistor yang ingin dipilih
        Cari resistor berdasarkan nama

        JIKA ditemukan
            Tampilkan data yang cocok
            Masukkan resistor yang dipilih ke array terpilih
            Pastikan resistor belum dipilih sebelumnya
        JIKA tidak ditemukan
            Tampilkan "Resistor tidak ditemukan"
        AKHIR JIKA

        Tanyakan apakah ingin menambah resistor lagi
    SAMPAI pengguna memilih lanjut menghitung

    JIKA jumlahTerpilih < 2
        Tampilkan "Minimal 2 resistor diperlukan"
        KEMBALI
    AKHIR JIKA

    Minta jenis rangkaian

    JIKA jenis = seri
        Jumlahkan nilai nominal semua resistor
        Jumlahkan nilai minimum semua resistor
        Jumlahkan nilai maksimum semua resistor
    JIKA jenis = paralel
        Hitung kebalikan jumlah kebalikan nilai nominal
        Hitung nilai minimum dari nilai maksimum tiap resistor
        Hitung nilai maksimum dari nilai minimum tiap resistor
    JIKA jenis tidak valid
        Tampilkan pesan pilihan tidak valid
    AKHIR JIKA

    Tampilkan hasil rangkaian

    SELESAI

**Rumus Perhitungan Rangkaian**

Program menyediakan dua jenis perhitungan rangkaian resistor, yaitu:

**A. Rangkaian Seri**

Perhitungan dilakukan dengan menjumlahkan seluruh nilai hambatan resistor.

Rumus:

Rtotal = R1 + R2 + R3 + ...

**B. Rangkaian Paralel**

Perhitungan dilakukan dengan menjumlahkan kebalikan dari setiap nilai hambatan resistor.

Rumus:

1/Rtotal = 1/R1 + 1/R2 + 1/R3 + ...

Hasil perhitungan digunakan untuk mengetahui total hambatan dari resistor yang dipilih.

## 9. Kendala dan Perbaikan
  Kendala                 Penyebab                Perbaikan pada program
  Program dapat gagal     Pembacaan angka dengan  Menggunakan
membaca pilihan ketika  scanf() dapat gagal   bacaInteger() yang
pengguna memasukkan     ketika input bukan      membaca satu baris
huruf pada input angka. angka dan meninggalkan  dengan fgets(),
karakter di buffer.     mengubahnya memakai
strtol(), lalu
mengulang jika format
tidak valid.

  Input teks dapat kosong Pengguna dapat menekan  Menggunakan
atau terlalu panjang.   Enter tanpa memasukkan  bacaTeks() untuk
teks atau memasukkan    menolak input kosong
teks melebihi kapasitas dan membuang sisa
array.                  karakter jika buffer
penuh.

  Nama resistor dapat     Data baru dapat         Memeriksa nama
dimasukkan lebih dari   memiliki nama yang sama menggunakan
satu kali.              dengan data sebelumnya. namaSudahAda()
sebelum menyimpan data.
Pengguna dapat memilih  Data pilihan rangkaian  Memeriksa nama
resistor yang sama      disimpan dalam array    menggunakan
lebih dari satu kali    tersendiri.             sudahDipilih()
dalam satu rangkaian.                           sebelum memasukkan
resistor ke array
terpilih[].

## 10. Ringkasan Rancangan  
   Program dirancang menggunakan bahasa C dengan struct Resistor sebagai
bentuk data utama dan array berkapasitas maksimal 100 data.
Fungsi-fungsi dipisahkan berdasarkan tugas, mulai dari pembacaan input,
konversi warna, perhitungan nilai resistor, pengelolaan data, sorting,
searching, hingga perhitungan rangkaian. Pemisahan tersebut membuat alur
program lebih terstruktur dan memudahkan pemeriksaan maupun pengembangan
kode.