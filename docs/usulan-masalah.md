# Usulan Masalah Program 


 
## Masalah dan Pengguna 

Teman kelasku suka membuat project elektronika. Selama ini dia menghitung kode warna resistor lewat web namun temanku selalu terkendala jaringan dirumahnya dan jika menghitungnya secara manual temanku terkadang suka kesulitan dalam menjumlahkanya dan juga menghitung manual terkadang suka salah dan memakan waktu yang sangat lama.

## Bukti Empathize 

Ketika sedang deeptalk, temanku bilang ia seringkali kesulitan dalam menghitung kode warna resistor, alat pengukurnya rusak dan dia juga tidak punya cukup uang untuk membelinya, temanku juga pernah bilang bahwa dia suka kesulitan dalam menghitung nilai hambatan yang dirangkai paralel maupun seri

## Solusi 

Program terminal yang dapat menghitung kode warna resistor dan dapat menghitung hambatan yang dirangkai seri dan paralel secara real time tanpa membutuhkan jaringan internet


## Rencana Pengembangan 

1. Perancangan Data
   Membuat struct untuk menyimpan data resistor yang terdiri dari nama, jumlah gelang, nilai hambatan, toleransi, nilai minimum, dan nilai maksimum. Data disimpan menggunakan array.

2. Pembuatan Menu Program
   Membuat menu utama yang berisi fitur tambah resistor, tampilkan data, sorting, searching, perhitungan rangkaian, dan keluar dari program.

3. Pembuatan Fitur Perhitungan Resistor
   Membuat fungsi untuk membaca warna gelang dan mengubahnya menjadi nilai hambatan berdasarkan kode warna resistor.

4. Pembuatan Fitur Penyimpanan Data
   Membuat fungsi untuk menambahkan data resistor ke dalam array serta melakukan validasi agar nama resistor tidak sama dan kapasitas penyimpanan tidak melebihi batas.

5. Pembuatan Fitur Sorting
   Menggunakan algoritma Exchange/Interchange Sort untuk mengurutkan data resistor berdasarkan nilai hambatan minimum dari terkecil ke terbesar.

6. Pembuatan Fitur Searching
   Menggunakan algoritma Linear Search untuk mencari data resistor berdasarkan nama yang telah dimasukkan pengguna.

7. Pembuatan Fitur Perhitungan Rangkaian
   Membuat fungsi untuk memilih beberapa resistor dan menghitung total hambatan pada rangkaian seri maupun paralel.

8. Pengujian dan Perbaikan
   Melakukan pengujian terhadap setiap fitur, memeriksa kesalahan input, memperbaiki kesalahan program, dan memastikan hasil perhitungan sesuai dengan rumus yang digunakan.


## Sorting 

Urutkan resistor yang disimpan dari yang terkecil ke terbesar serta resistor yang dipasang agar pengguna tahu mana rangkaian yang memiliki hambatan terbesar atau terkecil

## Searching 

Cari nama resistor yang telah diinput dan disimpan untuk mengetahui deskripsinya

## Batasan 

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


