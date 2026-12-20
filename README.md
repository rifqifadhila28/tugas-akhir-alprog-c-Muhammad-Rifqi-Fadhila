# Diecast Profit Tracker

**Nama:** Muhammad Rifqi Fadhila  
**Kelas:** 1B

## 1. Deskripsi Program

Diecast Profit Tracker merupakan program berbasis bahasa C yang dibuat untuk membantu pencatatan dan perhitungan hasil penjualan diecast. Program ini dibuat karena pencatatan penjualan yang tidak terstruktur dapat menyulitkan penjual dalam mengetahui keuntungan atau kerugian sebenarnya, terutama ketika terdapat biaya tambahan seperti packing dan biaya administrasi.

Melalui program ini, pengguna dapat mencatat data diecast, menghitung hasil penjualan, mencari data berdasarkan brand, mengurutkan hasil penjualan, dan melihat ringkasan penjualan.

Target pengguna : Penjual diecast skala kecil maupun individu yang ingin mencatat dan menghitung hasil penjualannya dengan lebih terstruktur.

## 2. Fitur Program

1. Tambah Data Diecast : Memasukkan brand, model, modal, biaya tambahan, dan harga jual.
2. Tampilkan Semua Data : Menampilkan seluruh data diecast yang telah dimasukkan.
3. Cari Data Berdasarkan Brand : Mencari data diecast berdasarkan nama brand.
4. Urutkan Berdasarkan Hasil Penjualan : Mengurutkan data dari hasil penjualan terbesar hingga terkecil.
5. Rekapan Penjualan : Menampilkan jumlah data, total modal, total biaya tambahan, dan total hasil penjualan.

## 3. Konsep Pemrograman yang Digunakan

Program ini menerapkan beberapa konsep dasar pemrograman C, yaitu:

1. Variabel dan tipe data.
2. Input dan output.
3. Percabangan (`if-else`).
4. Perulangan (`for` dan `while`).
5. Fungsi (*user-defined function*).
6. `struct` dan *array of struct*.
7. Linear Search untuk pencarian data.
8. Bubble Sort untuk pengurutan data.

## 4. Perhitungan Hasil Penjualan

Hasil penjualan setiap diecast dihitung menggunakan rumus:

**Hasil Penjualan = Harga Jual - Modal - Biaya Tambahan**

Hasil perhitungan dapat menunjukkan keuntungan, kerugian, atau kondisi impas.

## 5. Struktur dan Implementasi Program

Program terdiri dari beberapa fungsi utama:

1. `TambahData()` untuk memasukkan data diecast.
2. `HitungHasil()` untuk menghitung hasil penjualan.
3. `CariData()` untuk melakukan pencarian menggunakan Linear Search.
4. `UrutkanData()` untuk melakukan pengurutan menggunakan Bubble Sort.
5. `RekapPenjualan()` untuk menampilkan ringkasan penjualan.
6. `main()` sebagai fungsi utama yang menjalankan menu program.

## 6. Cara Menjalankan Program

**Lingkungan pengembangan:**
- Sistem operasi: Windows
- Code editor: Visual Studio Code
- Compiler: GCC (MinGW/MSYS2)

**Langkah kompilasi melalui terminal dari folder utama repository:**

```bash
gcc src/main.c -o DiecastTracker
```

**Menjalankan program di Windows:**

```bash
.\DiecastTracker.exe
```

## 7. Contoh Perhitungan

Contoh data penjualan:

| Keterangan | Nilai |
|---|---:|
| Brand | Hot Wheels |
| Model | Nissan Skyline GT-R R34 |
| Modal | Rp30.000 |
| Biaya tambahan | Rp5.000 |
| Harga jual | Rp50.000 |
| Hasil penjualan | Rp15.000 |

Berdasarkan perhitungan tersebut, hasil penjualan menunjukkan keuntungan sebesar Rp15.000.

## 8. Dokumentasi

Dokumen pendukung pengerjaan program:

1. [Usulan Masalah](docs/usulan-masalah.md)
2. [Rancangan Program](docs/rancangan.md)
3. [Laporan](docs/laporan.md)
4. [Pengujian Program](docs/pengujian.md)
5. [Catatan Proses](docs/catatan-proses.md)
6. [Penggunaan AI](docs/penggunaan-ai.md)
7. [Flowchart Program](docs/Flowchart-Program.png)

## 9. Video Demonstrasi

Video demonstrasi program Diecast Profit Tracker dapat dilihat melalui tautan berikut :

Link video: [https://youtu.be/\_SZKoAM_8G8?si=x-Hz2cQpggjSbQQb](https://youtu.be/_SZKoAM_8G8?si=x-Hz2cQpggjSbQQb)

## 10. Keterbatasan Program

Beberapa keterbatasan yang masih terdapat pada program ini :

1. Data yang dimasukkan tidak dapat diubah atau dihapus
2. Pencarian brand menggunakan pencocokan teks yang harus sama persis
3. Data tidak disimpan secara permanen setelah program ditutup

Keterbatasan tersebut dapat menjadi bahan pengembangan program selanjutnya.
