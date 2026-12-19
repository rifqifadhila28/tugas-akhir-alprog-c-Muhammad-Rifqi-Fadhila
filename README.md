Diecast Profit Tracker

1. Deskripsi Program
   
Diecast Profit Tracker merupakan program berbasis bahasa C yang dibuat untuk membantu pencatatan dan perhitungan hasil penjualan diecast. Program ini dibuat karena pencatatan penjualan yang tidak terstruktur dapat menyulitkan penjual dalam mengetahui keuntungan atau kerugian sebenarnya, terutama ketika terdapat biaya tambahan seperti packing dan biaya administrasi.
Melalui program ini, pengguna dapat mencatat data diecast, menghitung hasil penjualan, mencari data berdasarkan brand, dan melihat ringkasan hasil penjualan.

2. Fitur Program
Berikut fitur yang tersedia dalam program:

1). Tambah Data Diecast : Memasukkan data brand, model, modal, biaya tambahan, dan harga jual

2). Tampilkan Semua Data : Menampilkan seluruh data diecast yang telah dimasukkan

3). Cari Data Berdasarkan Brand : Mencari data diecast berdasarkan nama brand

4). Urutkan Berdasarkan Keuntungan : Mengurutkan data dari hasil penjualan terbesar hingga terkecil

5). Rekapan Penjualan : Menampilkan jumlah data, total modal, total biaya tambahan, dan total hasil penjualan(untung atau rugi)

3. Konsep Pemrograman yang Digunakan
Program ini menerapkan beberapa konsep dasar pemrograman C, yaitu:

1) Variabel dan tipe data.
2) Input dan output.
3) Percabangan (if-else).
4) Perulangan (for dan while).
5) Fungsi (user-defined function).
6) Struct dan array of struct.
7) Linear Search untuk pencarian data.
8) Bubble Sort untuk pengurutan data.

4. Perhitungan Hasil Penjualan
Hasil penjualan setiap diecast dihitung menggunakan rumus: Hasil penjualan = Harga Jual - Modal - Biaya Tambahan
Hasil perhitungan dapat menunjukkan keuntungan, kerugian, atau kondisi impas.

5. Cara Menjalankan Program
Program dapat dijalankan menggunakan compiler bahasa C.

Contoh kompilasi melalui terminal:
gcc ProjekDiecast.c -o DiecastTracker
Kemudian jalankan file hasil kompilasi sesuai sistem operasi yang digunakan.

6. Keterbatasan Program
Beberapa keterbatasan yang masih terdapat pada program ini:

1) Data yang dimasukkan tidak dapat diubah atau dihapus.
2) Pencarian brand menggunakan pencocokan teks yang harus sama persis.
3) Data tidak disimpan secara permanen setelah program ditutup.

Keterbatasan-keterbatasan tersebut dapat menjadi bahan pengembangan program selanjutnya.

7. Struktur dan Implementasi Program
   
1) TambahData() untuk memasukkan data.
2) HitungHasil() untuk menghitung keuntungan atau kerugian.
3) CariData() untuk pencarian Linear Search.
4) UrutkanData() untuk Bubble Sort.
5) RekapPenjualan() untuk menghitung ringkasan penjualan.
