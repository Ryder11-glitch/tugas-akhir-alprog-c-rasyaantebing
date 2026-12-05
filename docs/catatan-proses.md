
## Jumat, 27 Nov 2026 : Tahap Pencarian ide

`Keputusan : `

    Pada hari ini, saya memutuskan untuk membuat program penghitung warna resistor.

`Kendala   :`

    Awalnya saya bingung mau mulai darimana dan belum mengerti teknis tugasnya.

`Solusi    : `

    Saya memutuskan untuk bertanya kepada AI apa saja yang harus saya lakukan pada tugas ini, kemudian saya juga menggunakan AI sebagai assisten dan sebagai bahan brainstroming saya selama membuat awal program.

# Sabtu, 28 Nov 2026 : Tahap Dekomposisi

`Keputusan : `

    Pada awal program, saya membuat sketsa halaman utama yang saya sebut sebagai lobi di kertas, kemudian saya mencatat fungsi-fungsi yang sekiranya bakal benar-benar dipakai selama menjalankan program seperti fungsi mengembalikan nilai setiap warna resistor, dari mulai gelang 1, 2, 3, 4 sebagai multiplier, 5 sebagai nilai toleransi, dan 6 sebagai nilai suhu.

`Kendala : `

    Ada beberapa hal eror ketika fungsi-fungsi ini saya gunakan di fungsi main, output yang dihasilkan tidak sesuai harapanku seperti nilai toleransinya malah menjadi mines, karena pada saat user memasukan gelang tertentu yang tidak memiliki nilai toleransi, program akan otomatis mengembalikan nilai -1.

`Solusi : `

    Saya memutuskan untuk menanya kepada AI terkait problem tersebut kemudian dia memberikan jawaban bahwa pada warna yang tidak memiliki kode return -1 menyebabkan nilai toleransi yang dikeluarkan menjadi mines, jadi aku buat looping while(warna[i] < 0) warna tidak valid.

## Minggu, 29 Nov 2026 : Tahap Penambahan fungsi

    `Keputusan : `

    Pada hari ini saya menambahkan fungsi, fungsi untuk memperlengkap fitur pada program. Fungsi pertama adalah fungsi yang dapat membuat nilai toleransi dari min ke maks, nama resistor yang sudah ada tidak dapat di pakai kembali, menampilkan kembali deskripsi warna yang telah di input user pada menu tampilkan resistor,

    `Kendala : `

    Banyak hal yang saya kurang tahu mengenai hal-hal yang dapat merealisasikan fitur-fitur yang ingin saya tambahkan pada program tersebut, seperti cara mengaplikasikan dan fungsi toleransi dari min ke maks





## 28 Nov, Tahap rancangan
- Kendala: program looping saat input huruf di menu.
- Perubahan: sebelum `scanf("%d", &pilihan);`
             sesudah  `while (scanf("%d", &pilihan) != 1) { ...buang buffer... }`

## 4 Des, Tahap akhir
- Pengujian kasus 6 gagal (batas atas tidak dicek), diperbaiki dan diuji ulang.