# Laporan Akhir Diecast Profit Tracker

## 1. Analisis Masalah

Dalam kegiatan jual beli diecast, penjual perlu mengetahui keuntungan atau kerugian dari setiap produk yang terjual. Perhitungan tersebut tidak hanya bergantung pada modal dan harga jual, tetapi juga biaya tambahan seperti biaya packing dan administrasi.

Jika pencatatan dilakukan secara sederhana, biaya tambahan berisiko terlewat sehingga hasil penjualan yang dihitung menjadi kurang akurat. Oleh karena itu, diperlukan program sederhana yang dapat membantu mencatat data produk dan menghitung hasil penjualannya.

## 2. Bukti Empathize dan Calon Pengguna

Ide program ini berangkat dari pengalaman saya dalam kegiatan jual beli diecast. Dalam kegiatan tersebut, modal, biaya tambahan, dan harga jual perlu dicatat agar hasil dari setiap transaksi dapat diketahui. Proses pencatatan dan perhitungan tersebut menjadi salah satu hal yang perlu diperhatikan agar keuntungan atau kerugian setiap produk tidak salah dihitung.

Calon pengguna program ini adalah penjual diecast skala kecil maupun individu yang ingin mencatat dan menghitung hasil penjualan produknya secara lebih terstruktur.

## 3. Solusi dan Batasan Program

Solusi yang dibuat adalah program **Diecast Profit Tracker** menggunakan bahasa C. Program ini menyediakan beberapa fitur, yaitu:

1. Menambahkan data diecast.
2. Menampilkan seluruh data yang telah dimasukkan.
3. Mencari data berdasarkan brand.
4. Mengurutkan data berdasarkan hasil bersih penjualan.
5. Menampilkan rekap modal, biaya tambahan, dan hasil bersih penjualan.

Hasil bersih dihitung menggunakan rumus:

**Hasil Bersih = Harga Jual - Modal - Biaya Tambahan**

Hasil perhitungan digunakan untuk menentukan apakah suatu produk menghasilkan keuntungan, kerugian, atau impas.

Program ini memiliki beberapa batasan, yaitu belum menyediakan fitur untuk mengubah atau menghapus data, pencarian brand harus menggunakan teks yang sama persis, serta data belum tersimpan secara permanen setelah program ditutup.

## 4. Rancangan Data dan Algoritma

Data produk disimpan menggunakan `struct Diecast` yang memiliki lima atribut, yaitu `Brand`, `Model`, `Modal`, `BiayaTambahan`, dan `HargaJual`.

Seluruh data disimpan dalam array dengan kapasitas maksimal 20 data. Penggunaan array of struct memudahkan program dalam menyimpan dan mengolah beberapa data diecast dengan atribut yang sama.

Program menggunakan dua algoritma utama:

- **Linear Search:** Digunakan untuk mencari data berdasarkan brand dengan membandingkan teks yang dimasukkan pengguna dengan setiap data yang tersimpan.
- **Bubble Sort:** Digunakan untuk mengurutkan data berdasarkan hasil bersih dari nilai terbesar hingga terkecil dengan membandingkan hasil perhitungan antar-data.

Linear Search dipilih karena jumlah data relatif terbatas dan pencarian dapat dilakukan tanpa mengurutkan data terlebih dahulu. Bubble Sort dipilih karena cara kerjanya sederhana dan sesuai untuk kapasitas data program yang maksimal 20 produk.

## 5. Pembagian Fungsi Program

Program dibagi menjadi beberapa fungsi agar setiap proses memiliki tugas masing-masing.

| Fungsi | Kegunaan |
|---|---|
| `TambahData()` | Memasukkan data diecast baru serta melakukan validasi input. |
| `HitungHasil()` | Menghitung hasil bersih berdasarkan harga jual, modal, dan biaya tambahan. |
| `CariData()` | Melakukan pencarian data berdasarkan brand menggunakan Linear Search. |
| `UrutkanData()` | Mengurutkan data berdasarkan hasil bersih menggunakan Bubble Sort. |
| `RekapPenjualan()` | Menghitung total modal, biaya tambahan, dan hasil bersih penjualan. |
| `main()` | Menjalankan menu utama dan mengatur alur program. |

Fitur menampilkan seluruh data dijalankan melalui bagian menu di dalam fungsi `main()`.

## 6. Kesimpulan

Diecast Profit Tracker dibuat untuk membantu proses pencatatan dan perhitungan hasil penjualan diecast secara sederhana. Melalui program ini, pengguna dapat memasukkan data produk, mengetahui hasil bersih penjualan, mencari data, mengurutkan hasil penjualan, dan melihat rekap penjualan.

Pembuatan program ini juga menjadi penerapan materi Algoritma dan Pemrograman dalam bahasa C, terutama penggunaan struct, array, fungsi, validasi, searching, dan sorting.
