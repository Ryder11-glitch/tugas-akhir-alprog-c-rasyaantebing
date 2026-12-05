Pengujian Program
Program Hitung Resistor
Pengujian dilakukan untuk memeriksa fungsi utama Program Hitung
Resistor, meliputi penambahan data, perhitungan kode warna, penampilan
data, sorting, searching, validasi, serta perhitungan rangkaian seri dan
paralel.

Petunjuk: Jalankan setiap skenario pada program. Isi kolom Hasil
aktual sesuai keluaran yang benar-benar muncul di terminal. Ubah
status menjadi Berhasil jika hasil aktual sesuai dengan hasil yang
diharapkan, atau Gagal jika tidak sesuai.
1. Tabel Pengujian
         No. Skenario /     Hasil yang diharapkan                                      Hasil aktual Status      Catatan
             Input                                                                                              

           1 Jalankan       Program menampilkan pesan `Belum ada resistor` dan meminta Diisi        Belum diuji Menguji
             program, lalu  pengguna memasukkan resistor terlebih dahulu.              setelah                  kondisi array
             pilih menu `2`                                                            pengujian.               masih kosong.
             (Tampilkan                                                                                         
             Resistor) saat                                                                                     
             belum ada                                                                                          
             data.                                                                                              

           2 Tambahkan      Nilai nominal 4.700 Ohm, toleransi ±5%, minimum 4.465 Ohm, Diisi        Belum diuji Contoh
             resistor       maksimum 4.935 Ohm.                                        setelah                  perhitungan
             bernama `R1`,                                                             pengujian.               normal.
             4 gelang:                                                                                          
             `kuning`,                                                                                          
             `ungu`,                                                                                            
             `merah`,                                                                                           
             `emas`.                                                                                            

           3 Tambahkan      Nilai nominal 100 Ohm, toleransi ±5%, minimum 95 Ohm,      Diisi        Belum diuji Memeriksa
             resistor       maksimum 105 Ohm.                                          setelah                  kombinasi
             bernama `R2`,                                                             pengujian.               warna lain.
             4 gelang:                                                                                          
             `coklat`,                                                                                          
             `hitam`,                                                                                           
             `coklat`,                                                                                          
             `emas`.                                                                                            

           4 Tambahkan      Program menampilkan pesan jumlah gelang harus 3, 4, 5,     Diisi        Belum diuji Menguji
             resistor       atau 6, lalu meminta input ulang.                          setelah                  validasi
             dengan jumlah                                                             pengujian.               jumlah
             gelang `2`                                                                                         gelang.
             atau `7`.                                                                                          

           5 Saat           Program menampilkan pesan `Warna tidak valid!` dan meminta Diisi        Belum diuji Menguji
             memasukkan     warna gelang tersebut kembali.                             setelah                  validasi
             warna gelang,                                                             pengujian.               warna.
             masukkan warna                                                                                     
             tidak dikenal,                                                                                     
             misalnya                                                                                           
             `pink`, lalu                                                                                       
             masukkan warna                                                                                     
             yang valid.                                                                                        

           6 Tambahkan      Program menampilkan pesan                                  Diisi        Belum diuji Menguji nama
             resistor       `Nama resistor tidak boleh kembar!` dan tidak menambahkan  setelah                  duplikat.
             dengan nama    data duplikat.                                             pengujian.               
             yang sudah                                                                                         
             digunakan,                                                                                         
             misalnya `R1`.                                                                                     

           7 Pilih menu `4` Program menemukan dan menampilkan data resistor R1.        Diisi        Belum diuji Menguji
             (Searching),                                                              setelah                  pencarian
             cari nama `R1`                                                            pengujian.               nama yang
             setelah data                                                                                       ditemukan.
             R1 tersimpan.                                                                                      

           8 Pilih menu     Program menampilkan pesan `Resistor tidak ditemukan.`      Diisi        Belum diuji Menguji
             `4`, cari nama                                                            setelah                  pencarian
             yang tidak                                                                pengujian.               yang tidak
             tersimpan,                                                                                         ditemukan.
             misalnya                                                                                           
             `R99`.                                                                                             

           9 Tambahkan      Program menampilkan pesan data berhasil diurutkan dan      Diisi        Belum diuji Menguji
             beberapa       menampilkan data berdasarkan nilai minimum dari terkecil   setelah                  pengurutan
             resistor       ke terbesar.                                               pengujian.               data.
             dengan nilai                                                                                       
             minimum                                                                                            
             berbeda, lalu                                                                                      
             pilih menu `3`                                                                                     
             (Sorting).                                                                                         

          10 Pilih menu `5` Program menampilkan pesan `Belum ada resistor` dan meminta Diisi        Belum diuji Menguji
             (Rangkaian)    pengguna memasukkan resistor terlebih dahulu.              setelah                  kondisi data
             saat belum ada                                                            pengujian.               kosong pada
             resistor                                                                                           menu
             tersimpan.                                                                                         rangkaian.

          11 Pilih hanya    Program menampilkan pesan                                  Diisi        Belum diuji Menguji
             satu resistor  `Minimal 2 resistor diperlukan untuk membuat rangkaian.`   setelah                  jumlah
             untuk          dan tidak menghitung rangkaian.                            pengujian.               resistor
             rangkaian,                                                                                         minimum.
             kemudian                                                                                           
             lanjut                                                                                             
             menghitung.                                                                                        

          12 Pilih R1       Nilai nominal 4.800 Ohm. Jika toleransi keduanya 5%,       Diisi        Belum diuji Menguji
             (4.700 Ohm)    minimum 4.560 Ohm dan maksimum 5.040 Ohm.                  setelah                  perhitungan
             dan R2 (100                                                               pengujian.               seri.
             Ohm), lalu                                                                                         
             pilih                                                                                              
             rangkaian                                                                                          
             seri.                                                                                              

          13 Pilih R1       Nilai nominal sekitar 97,92 Ohm. Dengan toleransi          Diisi        Belum diuji Menguji
             (4.700 Ohm)    masing-masing 5%, minimum sekitar 93,14 Ohm dan maksimum   setelah                  perhitungan
             dan R2 (100    sekitar 102,95 Ohm.                                        pengujian.               paralel.
             Ohm), lalu                                                                                         
             pilih                                                                                              
             rangkaian                                                                                          
             paralel.                                                                                           

          14 Pada menu      Program menampilkan pesan `Input harus berupa angka!` lalu Diisi        Belum diuji Menguji
             utama,         meminta pilihan kembali tanpa berhenti atau looping tanpa  setelah                  validasi
             masukkan       kendali.                                                   pengujian.               input menu
             huruf,                                                                                             utama.
             misalnya                                                                                           
             `abc`, sebagai                                                                                     
             pilihan menu.                                                                                      

          15 Pilih menu `6` Program menampilkan pesan `Program selesai.` lalu          Diisi        Belum diuji Menguji
             (Keluar).      mengakhiri program.                                        setelah                  proses
                                                                                       pengujian.               keluar.

2. Contoh Perhitungan yang Diharapkan
Kasus 1 --- Resistor R1
Input: - Nama: R1 - Jumlah gelang: 4 - Gelang 1: kuning = 4 - Gelang
2: ungu = 7 - Gelang 3: merah = 100 - Gelang 4: emas = 5%

Nilai nominal:

(4 × 10 + 7) × 100 = 4.700 Ohm

Nilai minimum:

4.700 − (4.700 × 5 / 100) = 4.465 Ohm

Nilai maksimum:

4.700 + (4.700 × 5 / 100) = 4.935 Ohm
Kasus 2 --- Rangkaian Seri R1 dan R2
R1 = 4.700 Ohm dengan toleransi 5%.
R2 = 100 Ohm dengan toleransi 5%.

Nilai nominal:

4.700 + 100 = 4.800 Ohm

Nilai minimum:

4.465 + 95 = 4.560 Ohm

Nilai maksimum:

4.935 + 105 = 5.040 Ohm
Kasus 3 --- Rangkaian Paralel R1 dan R2
Nilai nominal:

R = 1 / ((1/4.700) + (1/100))

R ≈ 97,92 Ohm

Nilai minimum rangkaian menggunakan nilai minimum masing-masing
resistor:

Rmin = 1 / ((1/4.465) + (1/95))

Rmin ≈ 93,14 Ohm

Nilai maksimum rangkaian menggunakan nilai maksimum masing-masing
resistor:

Rmaks = 1 / ((1/4.935) + (1/105))

Rmaks ≈ 102,81 Ohm

Catatan pemeriksaan kode: Pada kode yang diperiksa, penyebutMin
dijumlahkan menggunakan kebalikan nilaiMaks, sedangkan penyebutMaks
menggunakan kebalikan nilaiMin. Setelah dibalik, hasilnya justru
diberi label nilaiMin dan nilaiMaks secara langsung. Akibatnya,
label minimum dan maksimum pada hasil rangkaian paralel tertukar.
Perbaikannya adalah menukar penempatan hasil: -
nilaiMin = 1.0 / penyebutMaks - nilaiMaks = 1.0 / penyebutMin

Dengan begitu, batas minimum dihitung dari nilai minimum setiap
resistor, dan batas maksimum dari nilai maksimum setiap resistor.
3. Catatan Hasil Pengujian
Tuliskan kendala yang benar-benar ditemukan selama pengujian. Jika tidak
ada kendala, tuliskan bahwa seluruh skenario yang telah dijalankan
menghasilkan keluaran sesuai harapan.
  Tanggal / tahap   Aktivitas         Kendala atau      Perbaikan /
hasil             keputusan
  \(Isi tanggal\)   Menguji           \(Isi sesuai      \[Isi tindakan
                    penambahan dan    hasil nyata.\)    yang dilakukan.]
perhitungan
resistor.                           

  \(Isi tanggal\)   Menguji sorting   \(Isi sesuai      \[Isi tindakan
                    dan searching.    hasil nyata.\)    yang dilakukan.]
\(Isi tanggal\)   Menguji rangkaian \(Isi sesuai      \[Isi tindakan
                    seri dan paralel. hasil nyata.\)    yang dilakukan.]
4. Kesimpulan
Dokumen ini menyediakan skenario pengujian untuk memeriksa fungsi utama
Program Hitung Resistor. Kesimpulan akhir mengenai keberhasilan program
dibuat setelah seluruh skenario dijalankan dan kolom hasil aktual diisi
berdasarkan keluaran terminal. Skenario yang gagal perlu dicatat beserta
penyebab dan perbaikannya.