# Pengujian Program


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

## 3. Kesimpulan
Dokumen ini menyediakan skenario pengujian untuk memeriksa fungsi utama
Program Hitung Resistor. Kesimpulan akhir mengenai keberhasilan program
dibuat setelah seluruh skenario dijalankan dan kolom hasil aktual diisi
berdasarkan keluaran terminal. Skenario yang gagal perlu dicatat beserta
penyebab dan perbaikannya.