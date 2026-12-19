## Usulan Masalah

1. Latar Belakang Masalah

Dalam kegiatan jual beli diecast, pencatatan modal dan hasil penjualan perlu dilakukan agar keuntungan atau kerugian dapat diketahui dengan jelas. Namun, jika pencatatan hanya dilakukan secara sederhana atau mengandalkan ingatan, biaya tambahan seperti packing dan administrasi bisa terlewat dalam perhitungan.
Masalah ini berkaitan dengan kegiatan penjualan diecast yang saya lakukan. Karena itu, diperlukan program sederhana yang dapat membantu mencatat data dan menghitung hasil penjualan secara lebih terstruktur.

2. Calon Pengguna

Program ini ditujukan untuk penjual diecast skala kecil maupun individu yang ingin mencatat dan mengetahui hasil penjualan setiap produknya.

3. Solusi yang Diusulkan

Saya membuat program Diecast Profit Tracker menggunakan bahasa C. Program ini memungkinkan pengguna memasukkan data diecast berupa brand, model, modal, biaya tambahan, dan harga jual. Program kemudian menghitung hasil penjualan serta menyediakan fitur pencarian, pengurutan, dan rekap penjualan.

4. Rancangan Data dan Algoritma

Data disimpan menggunakan struct Diecast yang terdiri dari brand, model, modal, biaya tambahan, dan harga jual. Seluruh data ditampung dalam array dengan kapasitas maksimal 20 data.

1) Searching : Menggunakan Linear Search untuk mencari data berdasarkan nama brand.
2) Sorting : Menggunakan Bubble Sort untuk mengurutkan data berdasarkan hasil penjualan dari terbesar hingga terkecil.
3) Perhitungan : Hasil penjualan diperoleh dari harga jual dikurangi modal dan biaya tambahan.

5. Batasan Program

Program ini belum menyediakan fitur untuk mengubah atau menghapus data. Pencarian brand juga masih menggunakan pencocokan teks yang harus sama persis. Selain itu, data hanya tersimpan selama program berjalan dan belum disimpan secara permanen.
