## Pengujian Program Diecast Profit Tracker

Pengujian dilakukan untuk memastikan setiap fitur utama program berjalan sesuai dengan hasil yang diharapkan.

| No. | Skenario / Input | Hasil yang Diharapkan | Hasil Aktual | Status | Catatan |
|---|---|---|---|---|---|
| 1 | Menambahkan data diecast dengan input valid: Hot Wheels, Nissan Skyline GTR R34, modal Rp30.000, biaya tambahan Rp5.000, harga jual Rp50.000. | Data berhasil ditambahkan dan dapat ditampilkan. | Data berhasil ditambahkan dan ditampilkan sesuai input. | Berhasil | Alur normal berjalan. |
| 2 | Memilih menu tampilkan data, cari data, urutkan, dan rekap saat belum ada data. | Program menampilkan pemberitahuan bahwa belum ada data. | Program menampilkan pesan bahwa data belum tersedia. | Berhasil | Kondisi data kosong tertangani. |
| 3 | Mencari brand Hot Wheels yang sudah dimasukkan ke program. | Program menemukan dan menampilkan data yang sesuai. | Data Hot Wheels berhasil ditemukan. | Berhasil | Pencarian menggunakan Linear Search. |
| 4 | Mencari brand Matchbox ketika data yang tersedia adalah Hot Wheels. | Program menampilkan pesan bahwa brand tidak ditemukan. | Program menampilkan pesan "Brand tidak ditemukan!". | Berhasil | Data yang tidak cocok tidak ditampilkan sebagai hasil pencarian. |
| 5 | Mengurutkan tiga data dengan hasil keuntungan awal Rp15.000, Rp7.000, dan Rp58.000. | Data diurutkan dari keuntungan terbesar ke terkecil. | Urutan berubah menjadi Rp58.000, Rp15.000, dan Rp7.000. | Berhasil | Pengurutan menggunakan Bubble Sort. |
| 6 | Memasukkan modal -Rp30.000 dan harga jual Rp0. | Program menolak nilai yang tidak valid dan meminta input ulang. | Modal negatif ditolak dan harga jual nol juga ditolak oleh program. | Berhasil | Validasi input angka berjalan. |

Kesimpulan

Berdasarkan pengujian yang telah dilakukan, fitur utama program Diecast Profit Tracker dapat berjalan sesuai dengan hasil yang diharapkan. Program dapat menambahkan dan menampilkan data, melakukan pencarian, mengurutkan keuntungan, membuat rekap penjualan, serta menolak beberapa input yang tidak valid.
