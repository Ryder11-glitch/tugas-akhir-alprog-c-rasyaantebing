# Pengujian Program

Pengujian dilakukan untuk memeriksa fungsi utama Program Hitung
Resistor, meliputi penambahan data, perhitungan kode warna, penampilan
data, sorting, searching, validasi, serta perhitungan rangkaian seri dan
paralel.

Petunjuk: Jalankan setiap skenario pada program. Isi kolom Hasil
aktual sesuai keluaran yang benar-benar muncul di terminal. Ubah
status menjadi Berhasil jika hasil aktual sesuai dengan hasil yang
diharapkan, atau Gagal jika tidak sesuai.

## 1. Tabel Pengujian

[Tabel Pengujian](/docs/Tabel%20Pengujian.pdf)

## 2. Contoh Perhitungan yang Diharapkan
Kasus 1 --- Resistor R1

Input: - Nama: R1 - Jumlah gelang: 4 - Gelang 1: kuning = 4 - Gelang
2: ungu = 7 - Gelang 3: merah = 100 - Gelang 4: emas = 5%

- Nilai nominal:

(4 × 10 + 7) × 100 = 4.700 Ohm

- Nilai minimum:

4.700 − (4.700 × 5 / 100) = 4.465 Ohm

- Nilai maksimum:

4.700 + (4.700 × 5 / 100) = 4.935 Ohm
Kasus 2 --- Rangkaian Seri R1 dan R2
R1 = 4.700 Ohm dengan toleransi 5%.
R2 = 100 Ohm dengan toleransi 5%.

- Nilai nominal:

4.700 + 100 = 4.800 Ohm

- Nilai minimum:

4.465 + 95 = 4.560 Ohm

- Nilai maksimum:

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

## 3. Catatan Hasil Pengujian
Tuliskan kendala yang benar-benar ditemukan selama pengujian. Jika tidak
ada kendala, tuliskan bahwa seluruh skenario yang telah dijalankan
menghasilkan keluaran sesuai harapan.
  Tanggal / tahap   Aktivitas         Kendala atau      Perbaikan /
hasil             keputusan
  29 November 2026   Menguji           \(Isi sesuai      \[Isi tindakan
                    penambahan dan    hasil nyata.\)    yang dilakukan.]
perhitungan
resistor.                           

  30 November 2026   Menguji sorting   \(Isi sesuai      \[Isi tindakan
                    dan searching.    hasil nyata.\)    yang dilakukan.]
 6 Desember 2026   Menguji rangkaian \(Isi sesuai      \[Isi tindakan
                    seri dan paralel. hasil nyata.\)    yang dilakukan.]
## 4. Kesimpulan
Dokumen ini menyediakan skenario pengujian untuk memeriksa fungsi utama
Program Hitung Resistor. Kesimpulan akhir mengenai keberhasilan program
dibuat setelah seluruh skenario dijalankan dan kolom hasil aktual diisi
berdasarkan keluaran terminal. Skenario yang gagal perlu dicatat beserta
penyebab dan perbaikannya.