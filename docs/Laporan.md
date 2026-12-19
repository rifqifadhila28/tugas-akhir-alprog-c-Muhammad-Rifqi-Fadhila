Laporan Akhir Diecast Profit Tracker

1. Analisis Masalah
Dalam kegiatan jual beli diecast, penjual perlu mengetahui keuntungan atau kerugian dari setiap produk yang terjual. Perhitungan tersebut tidak hanya bergantung pada modal dan harga jual, tetapi juga biaya tambahan seperti biaya packing dan administrasi.
Jika pencatatan dilakukan secara sederhana, biaya tambahan berisiko terlewat sehingga hasil penjualan yang dihitung kurang akurat. Oleh karena itu, diperlukan program sederhana yang dapat membantu mencatat data produk dan menghitung hasil penjualannya.

2. Bukti Empathize dan Calon Pengguna
Ide program ini berangkat dari pengalaman saya dalam kegiatan jual beli diecast. Dalam kegiatan tersebut, pencatatan modal, biaya tambahan, dan harga jual diperlukan untuk mengetahui hasil dari setiap transaksi.
Calon pengguna program ini adalah penjual diecast skala kecil maupun individu yang ingin mencatat dan menghitung hasil penjualan produknya secara lebih terstruktur.

3. Solusi dan Batasan Program
Solusi yang dibuat adalah program **Diecast Profit Tracker** menggunakan bahasa C. Program ini menyediakan beberapa fitur, yaitu:

1) Menambahkan data diecast
2) Menampilkan seluruh data yang telah dimasukkan
3) Mencari data berdasarkan brand
4) Mengurutkan data berdasarkan hasil penjualan
5) Menampilkan rekap modal, biaya tambahan, dan hasil penjualan

Hasil penjualan dihitung menggunakan rumus:
Hasil Penjualan = Harga Jual - Modal - Biaya Tambahan

Program ini memiliki beberapa batasan, yaitu belum menyediakan fitur untuk mengubah atau menghapus data, pencarian brand harus menggunakan teks yang sama persis, serta data belum tersimpan secara permanen setelah program ditutup.

4. Rancangan Data dan Algoritma
Data produk disimpan menggunakan `struct Diecast` yang memiliki lima atribut, yaitu `Brand`, `Model`, `Modal`, `BiayaTambahan`, dan `HargaJual`.
Seluruh data disimpan dalam array dengan kapasitas maksimal 20 data. Penggunaan array of struct memudahkan program dalam menyimpan dan mengolah beberapa data diecast dengan atribut yang sama.

Program menggunakan dua algoritma utama:
- Linear Search: Digunakan untuk mencari data berdasarkan brand dengan membandingkan teks yang dimasukkan pengguna dengan setiap data yang tersimpan.
- Bubble Sort: Digunakan untuk mengurutkan data berdasarkan hasil penjualan dari nilai terbesar hingga terkecil dengan membandingkan hasil penjualan antar-data.

Linear Search dipilih karena pencarian hanya dilakukan pada data yang jumlahnya terbatas dan tidak memerlukan proses pengurutan terlebih dahulu. Bubble Sort dipilih karena langkah kerjanya cukup sederhana dan sesuai untuk jumlah data yang relatif sedikit.

5. Pembagian Fungsi Programttpi

Program dibagi menjadi beberapa fungsi agar setiap proses memiliki tugas masing-masing.

| Fungsi             | Kegunaan                                                                      |
| ------------------ | ----------------------------------------------------------------------------- |
| `TambahData()`     | Memasukkan data diecast baru serta melakukan validasi input.                  |
| `HitungHasil()`    | Menghitung hasil penjualan berdasarkan harga jual, modal, dan biaya tambahan. |
| `CariData()`       | Melakukan pencarian data berdasarkan brand menggunakan Linear Search.         |
| `UrutkanData()`    | Mengurutkan data berdasarkan hasil penjualan menggunakan Bubble Sort.         |
| `RekapPenjualan()` | Menghitung total modal, biaya tambahan, dan hasil penjualan.                  |
| `main()`           | Menjalankan menu utama dan mengatur alur program.                             |

Fitur menampilkan seluruh data dijalankan melalui bagian menu di dalam fungsi `main()`.

6. Kesimpulan
Diecast Profit Tracker dibuat untuk membantu proses pencatatan dan perhitungan hasil penjualan diecast secara sederhana. Melalui program ini, pengguna dapat memasukkan data produk, mengetahui hasil penjualan, mencari data, mengurutkan keuntungan, dan melihat rekap penjualan.
Pembuatan program ini juga menjadi penerapan materi Algoritma dan Pemrograman dalam bahasa C, terutama penggunaan struct, array, fungsi, validasi, searching, dan sorting.
