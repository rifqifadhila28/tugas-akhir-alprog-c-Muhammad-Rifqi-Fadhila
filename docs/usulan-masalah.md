# Usulan Masalah – Diecast Profit Tracker

## 1. Latar Belakang Masalah

Dalam kegiatan jual beli diecast, pencatatan modal dan hasil penjualan perlu dilakukan agar keuntungan atau kerugian dapat diketahui dengan jelas. Perhitungan tersebut tidak hanya melibatkan modal dan harga jual, tetapi juga biaya tambahan seperti packing dan administrasi.

Berdasarkan pengalaman saya dalam kegiatan jual beli diecast, setiap produk memiliki modal dan biaya tambahan yang perlu diperhitungkan sebelum menentukan hasil penjualannya. Jika pencatatan dan perhitungan dilakukan secara terpisah, proses tersebut dapat menjadi kurang praktis dan berisiko menyebabkan biaya tertentu terlewat.

Oleh karena itu, diperlukan program sederhana yang dapat membantu mencatat data produk sekaligus menghitung hasil penjualannya secara lebih terstruktur.

## 2. Calon Pengguna

Program ini ditujukan untuk penjual diecast skala kecil maupun individu yang ingin mencatat data produk dan mengetahui hasil penjualan setiap diecast yang dimiliki atau dijual.

## 3. Solusi yang Diusulkan

Saya membuat program **Diecast Profit Tracker** menggunakan bahasa C. Program ini memungkinkan pengguna memasukkan data diecast berupa brand, model, modal, biaya tambahan, dan harga jual.

Program kemudian menghitung hasil penjualan berdasarkan selisih harga jual dengan modal dan biaya tambahan. Selain itu, tersedia fitur untuk menampilkan data, mencari produk berdasarkan brand, mengurutkan hasil penjualan, serta menampilkan rekap penjualan.

## 4. Rancangan Data dan Algoritma

Data disimpan menggunakan `struct Diecast` yang terdiri dari atribut brand, model, modal, biaya tambahan, dan harga jual. Seluruh data ditampung dalam array dengan kapasitas maksimal 20 data.

Algoritma yang digunakan dalam program adalah:

1. Searching : Menggunakan Linear Search untuk mencari data berdasarkan nama brand dengan membandingkan setiap data yang tersimpan.
2. Sorting : Menggunakan Bubble Sort untuk mengurutkan data berdasarkan hasil penjualan dari nilai terbesar hingga terkecil.
3. Perhitungan : Hasil penjualan diperoleh dari harga jual dikurangi modal dan biaya tambahan.

## 5. Batasan Program

Program ini belum menyediakan fitur untuk mengubah atau menghapus data. Pencarian brand masih menggunakan pencocokan teks yang harus sama persis. Selain itu, data hanya tersimpan selama program berjalan dan belum disimpan secara permanen setelah program ditutup.
