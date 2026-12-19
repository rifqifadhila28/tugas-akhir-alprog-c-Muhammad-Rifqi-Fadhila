Rancangan Program Diecast Profit Tracker
1. Flowchart
   Flowchart berikut menggambarkan alur kerja program Diecast Profit Tracker dari awal dijalankan hingga pengguna memilih untuk keluar.

![Flowchart Diecast Profit Tracker](Flowchart-Program.png)

2. Rancangan Struct
Program menggunakan `struct Diecast` untuk menyimpan data produk yang terdiri dari brand, model, modal, biaya tambahan, dan harga jual.

```c
struct Diecast {
    char Brand[50];
    char Model[50];
    int Modal;
    int BiayaTambahan;
    int HargaJual;
};

struct Diecast Data[20];
int JumlahData = 0;
```

3. Daftar Fungsi

| Nama Fungsi | Kegunaan |
|---|---|
| `TambahData()` | Menambahkan data diecast. |
| `HitungHasil()` | Menghitung keuntungan atau kerugian. |
| `CariData()` | Mencari data berdasarkan brand. |
| `UrutkanData()` | Mengurutkan data berdasarkan hasil penjualan menggunakan Bubble Sort. |
| `RekapPenjualan()` | Menghitung dan menampilkan rekap penjualan. |
| `main()` | Menjalankan menu utama program. |

Fitur menampilkan seluruh data dijalankan melalui fungsi `main()`.

4. Kode Program Non-Final

```c
#include <stdio.h>

struct Diecast {
    char Brand[50];
    char Model[50];
    int Modal;
    int BiayaTambahan;
    int HargaJual;
};

int HitungHasil(struct Diecast Data) {
    return Data.HargaJual - Data.Modal - Data.BiayaTambahan;
}

int main() {
    struct Diecast Data[20] = {
        {"Hot Wheels", "Porsche 911", 30000, 5000, 45000}
    };

    printf("Brand: %s\n", Data[0].Brand);
    printf("Model: %s\n", Data[0].Model);
    printf("Hasil Penjualan: Rp%d\n", HitungHasil(Data[0]));

    return 0;
}
```

5. Kendala dan Upaya Perbaikan
Kendala yang saya alami selama pengerjaan adalah masalah pada VS Code. Setelah beberapa kali memperbaiki error pada program, file hasil kompilasi justru tidak dapat dijalankan karena diblokir oleh kebijakan keamanan Windows.
Untuk mengatasi hal tersebut, saya mencoba menggunakan OnlineGDB sebagai alternatif untuk menjalankan dan menguji program. Dengan begitu, proses pengerjaan tetap dapat dilanjutkan meskipun terdapat kendala pada lingkungan pemrograman yang digunakan.
