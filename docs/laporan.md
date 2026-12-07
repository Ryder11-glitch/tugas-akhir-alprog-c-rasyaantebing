**Laporan Akhir Proyek**

# Pengelola Data Resistor: Menyimpan dan Membaca Kode Warna serta Menghitung Rangkaian Seri dan Paralel

**Nama: Muhammad Rasya Antebing Mame**

**Kelas: MKB 1B**

**Mata kuliah: Algoritma dan Pemrograman C - Tugas Akhir Individu**


## 1. Analisis Masalah
Resistor merupakan komponen elektronika yang nilai hambatannya dapat
diketahui melalui kode warna gelang. Untuk memperoleh nilai hambatan,
pengguna perlu mengenali digit warna, faktor pengali, dan toleransi.
Pengguna juga dapat membutuhkan nilai minimum dan maksimum resistor,
bukan hanya nilai nominalnya.

Selain menghitung satu resistor, pengguna perlu mengelola beberapa data,
seperti menampilkan daftar, mencari resistor berdasarkan nama, dan
mengurutkan data. Ketika beberapa resistor digunakan bersama, pengguna
juga perlu menghitung hambatan gabungan rangkaian seri atau paralel.
Jika dilakukan manual, proses tersebut membutuhkan pencatatan dan
perhitungan berulang.

Program Hitung Resistor dibuat menggunakan bahasa C untuk membantu
menghitung nilai resistor dari kode warna, mengelola data resistor,
serta menghitung rangkaian seri dan paralel.

## 2. Bukti Empathize
Kebutuhan pengguna yang menjadi dasar program ini adalah kemudahan
membaca kode warna resistor dan memperoleh hasil perhitungan dengan
cepat. Pengguna membutuhkan alur input yang jelas agar dapat memasukkan
jumlah dan warna gelang sesuai urutan. Pengguna juga membutuhkan
informasi nilai nominal, toleransi, nilai minimum, dan nilai maksimum
dalam satu hasil. Untuk mengelola beberapa resistor, pengguna
membutuhkan fitur menampilkan, mencari, dan mengurutkan data, serta
menghitung rangkaian seri dan paralel.

Catatan: Uraian ini merupakan rangkuman kebutuhan pengguna
berdasarkan masalah yang dituju program, bukan hasil wawancara yang
telah diverifikasi. Jika melakukan wawancara atau observasi, tambahkan
tanggal, narasumber, dan temuan sebenarnya.

## 3. Solusi dan Batasan

### 3.1 Solusi
Program menyediakan enam menu: 1. Tambah Resistor: memasukkan nama,
jumlah gelang (3, 4, 5, atau 6), dan warna gelang, kemudian menghitung
nilai hambatan, toleransi, minimum, dan maksimum. 2. Tampilkan
Resistor: menampilkan seluruh data resistor yang tersimpan. 3.
Sorting Resistor: mengurutkan data berdasarkan nilai minimum dari
terkecil ke terbesar. 4. Searching Resistor: mencari resistor
berdasarkan nama atau sebagian teks nama. 5. Hitung Rangkaian
Seri/Paralel: memilih resistor dan menghitung nilai gabungan serta
rentang minimum dan maksimum. 6. Keluar: mengakhiri program.

Program juga memeriksa nama duplikat, jumlah gelang, warna gelang, serta
input angka pada menu utama dan jumlah gelang.

### 3.2 Batasan
- Kapasitas penyimpanan maksimal 100 resistor.
- Data hanya tersimpan selama program berjalan dan belum disimpan
  permanen ke file.
- Nama resistor dibaca dengan %s, sehingga tidak mendukung spasi.
- Warna harus dimasukkan dengan huruf kecil dan sesuai ejaan yang
  dikenali program.
- Jumlah gelang yang didukung adalah 3, 4, 5, dan 6.
- Resistor 3 gelang menggunakan toleransi tetap 20%.
- Gelang keenam pada resistor 6 gelang diminta sebagai koefisien suhu,
  tetapi belum digunakan dalam perhitungan.
- Program belum memiliki fitur mengubah atau menghapus data.
- Validasi input angka belum diterapkan pada semua masukan, misalnya
  pilihan jenis rangkaian dan nomor resistor hasil pencarian.

## 4. Algoritma

### 4.1 Alur menu
Program menginisialisasi array resistor dan jumlah data dengan nilai
nol, lalu menampilkan menu utama. Pengguna memasukkan pilihan. Jika
input menu bukan angka, program menampilkan pesan kesalahan dan meminta
input kembali. Berdasarkan pilihan, program menjalankan proses tambah,
tampilkan, sorting, searching, atau perhitungan rangkaian. Menu diulang
sampai pengguna memilih keluar.

### 4.2 Pengolahan nilai resistor
- 3 gelang: gelang pertama dan kedua menjadi digit angka, gelang
  ketiga menjadi pengali, dan toleransi ditetapkan 20%.
- 4 gelang: dua gelang pertama menjadi digit angka, gelang ketiga
  menjadi pengali, dan gelang keempat menjadi toleransi.
- 5 atau 6 gelang: tiga gelang pertama menjadi digit angka, gelang
  keempat menjadi pengali, dan gelang kelima menjadi toleransi. Jika 6
  gelang, gelang keenam diminta sebagai koefisien suhu.
Rumus nilai nominal: - 3 atau 4 gelang:
R = (angka1 × 10 + angka2) × pengali - 5 atau 6 gelang:
R = (angka1 × 100 + angka2 × 10 + angka3) × pengali

Rumus rentang toleransi: - nilai minimum = R − (R × toleransi / 100) -
nilai maksimum = R + (R × toleransi / 100)

### 4.3 Sorting
Fungsi sorting() membandingkan nilai minimum pada posisi i dengan
elemen-elemen setelahnya. Jika nilai pada posisi i lebih besar, kedua
data ditukar menggunakan variabel sementara. Proses dilakukan dengan dua
perulangan bersarang sampai data terurut menaik.

Ketepatan nama algoritma: berdasarkan implementasi kode, pertukaran
dilakukan setiap kali ditemukan elemen yang lebih kecil. Bentuk ini
lebih tepat disebut exchange/interchange sort, bukan Selection Sort
klasik yang memilih satu elemen minimum lalu menukarnya pada akhir
putaran.

### 4.4 Searching
Program menggunakan Linear Search dengan memeriksa nama setiap resistor
satu per satu. Fungsi strstr() digunakan agar kata kunci dapat cocok
dengan sebagian nama. Data yang cocok disimpan ke array hasil pencarian.
Jika tidak ditemukan kecocokan setelah seluruh data diperiksa, program
menampilkan pesan bahwa resistor tidak ditemukan.

### 4.5 Perhitungan rangkaian
- Seri: nilai nominal, minimum, dan maksimum dijumlahkan dari
  seluruh resistor terpilih.
- Paralel: program menjumlahkan kebalikan nilai setiap resistor,
  kemudian mengambil kebalikannya. Untuk rentang, nilai minimum
  rangkaian dihitung dari kebalikan jumlah kebalikan nilai maksimum
  tiap resistor; nilai maksimum rangkaian dihitung dari kebalikan
  jumlah kebalikan nilai minimum tiap resistor.

## 5. Rancangan Data
Program menggunakan struct Resistor untuk mengelompokkan data satu
resistor.

**Field**      **Tipe**         **Keterangan**
nama           char[30]      Nama resistor
jumlahGelang   int           Jumlah gelang warna
warna          char[6][20]   Menyimpan warna hingga enam gelang
nilai          double        Nilai hambatan nominal
toleransi      double        Persentase toleransi
nilaiMin       double        Nilai hambatan minimum
nilaiMaks      double        Nilai hambatan maksimum

Array utama resistor[MAX_RESISTOR] menyimpan maksimal 100 data.
Variabel jumlah mencatat banyaknya resistor yang telah dimasukkan.
Program juga menggunakan array tambahan untuk menyimpan hasil pencarian
dan resistor yang dipilih dalam rangkaian.

## 6. Pembagian Fungsi

  **Fungsi**                                   **Tugas**

  nilaiWarna() ----------           Mengubah warna gelang angka menjadi
digit 0--9.

  nilaiToleransi()----------        Mengubah warna gelang toleransi
menjadi persentase.

  multiplier()-----------------     Mengubah warna gelang pengali
menjadi faktor pengali.

  hitungResistor()-------------     Membaca warna dan menghitung nilai
resistor sesuai jumlah gelang.

  hitungRentang()--------------     Menghitung nilai minimum dan
maksimum berdasarkan toleransi.

  namaSudahAda()---------------     Memeriksa nama resistor yang sudah
tersimpan.

  tampilkan()----------------       Menampilkan seluruh data resistor.

  tampilkanSatu()-------------      Menampilkan ringkasan satu
resistor.

  sorting()-------------------      Mengurutkan data berdasarkan nilai
minimum.

  cariNama()-------------------     Mencari nama menggunakan
strstr().

  sudahDipilih()------------------- Memeriksa apakah resistor sudah
dipilih untuk rangkaian.

  pilihResistor()------------------- Mencari dan menambahkan resistor ke
daftar pilihan rangkaian.

  rangkaian()-------------------     Mengatur pemilihan resistor dan
menghitung rangkaian seri/paralel.

main() -------------------           Menampilkan menu dan mengatur alur
program.

## 7. Alasan Memilih Algoritma

### 7.1 Sorting
Pengurutan diperlukan agar pengguna dapat melihat data resistor
berdasarkan nilai minimum dari terkecil ke terbesar. Implementasi
menggunakan dua perulangan bersarang dan pertukaran data jika urutan
belum sesuai. Cara ini sederhana untuk diterapkan pada kapasitas data
yang dibatasi 100 resistor. Algoritma yang benar-benar diterapkan pada
kode adalah exchange/interchange sort, bukan Selection Sort klasik.

### 7.2 Searching
Linear Search dipilih karena data disimpan dalam array dan pencarian
dilakukan berdasarkan nama, termasuk kemungkinan kecocokan sebagian
nama. Algoritma memeriksa data satu per satu sehingga tidak mensyaratkan
data sudah terurut berdasarkan nama. Binary Search tidak digunakan
karena program tidak mengurutkan data berdasarkan nama dan pencarian
sebagian teks dilakukan dengan strstr().

## 8. Batasan Program
Program memiliki kapasitas maksimal 100 resistor dan data akan hilang
ketika program ditutup. Program belum menyediakan penyimpanan permanen,
fitur edit, maupun hapus data. Nama resistor tidak mendukung spasi.
Input warna harus menggunakan huruf kecil dan sesuai daftar warna yang
dikenali. Koefisien suhu pada gelang keenam belum digunakan dalam
perhitungan. Selain itu, validasi input angka masih perlu diperluas pada
pilihan jenis rangkaian dan nomor resistor saat memilih hasil pencarian.


