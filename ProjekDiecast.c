#include <stdio.h>
#include <string.h>

    struct Diecast {
    char Brand[50];
    char Model[50];
    int Modal;
    int BiayaTambahan;
    int HargaJual;
};

int TambahData(struct Diecast Data[], int JumlahData)
{
    if (JumlahData >= 20)
    {
    printf("Kapasitas data penuh!\n");
    return JumlahData;
    }

    printf("Masukkan Brand: ");
    scanf(" %[^\n]", Data[JumlahData].Brand);
    printf("MAsukan Model: ");
    scanf(" %[^\n]", Data[JumlahData].Model);
    printf("Masukan Jumlah Modal: ");
    scanf("%d", &Data[JumlahData].Modal);

     while (Data[JumlahData].Modal<0)
    {
     printf("Modal tidak valid\n");
     printf("Masukkan kembali modal: ");
     scanf("%d", &Data[JumlahData].Modal);
    }

    printf("Masukan biaya lain-lain: ");
    scanf("%d", &Data[JumlahData].BiayaTambahan);

    while (Data[JumlahData].BiayaTambahan<0)
    {
    printf("Biaya tambahan tidak valid\n");
    printf("Masukkan kembali biaya tambahan: ");
    scanf("%d", &Data[JumlahData].BiayaTambahan);
    }

    printf("Masukan harga jual: ");
    scanf("%d", &Data[JumlahData].HargaJual);

    while (Data[JumlahData].HargaJual <= 0)
    {
    printf("Harga jual tidak boleh negatif!\n");
    printf("Masukkan kembali harga jual: ");
    scanf("%d", &Data[JumlahData].HargaJual);
    }

    JumlahData++;
    return JumlahData;

    
}

int HitungHasil(struct Diecast Data)
{
    return Data.HargaJual - Data.Modal - Data.BiayaTambahan;
}

void CariData(struct Diecast Data[], int JumlahData)
{
    char CariBrand[50];
        if (JumlahData == 0)
        {
            printf("Belum ada data\n");
            return;
        }

    printf("Masukkan brand yang dicari: ");
    scanf(" %[^\n]", CariBrand);

    int ditemukan = 0;
    for (int i = 0; i < JumlahData; i++)
    {
        if (strcmp(Data[i].Brand, CariBrand) == 0)
        {
            ditemukan = 1;
            printf("\nBrand: %s\n", Data[i].Brand);
            printf("Model: %s\n", Data[i].Model);
            printf("Hasil: %d\n", HitungHasil(Data[i]));
        }
    }
        if (ditemukan == 0)
        {
            printf("Brand tidak ditemukan!\n");
        }
}

void UrutkanData(struct Diecast Data[], int JumlahData)
{
    if (JumlahData == 0)
    {
    printf("Belum ada data diecast!\n");
    return;
    }

    struct Diecast Sementara;

    for (int i = 0; i<JumlahData-1; i++)
    {
        for (int j = 0; j<JumlahData-1-i; j++)
        {
            if (HitungHasil(Data[j]) < HitungHasil(Data[j + 1]))
            {
                Sementara = Data[j];
                Data[j] = Data[j + 1];
                Data[j + 1] = Sementara;
            }
        }
    }

    printf("Data berhasil diurutkan!\n");
    for (int i = 0; i < JumlahData; i++)
    {
        printf("\nBrand: %s\n", Data[i].Brand);
        printf("Model: %s\n", Data[i].Model);
        printf("Keuntungan: %d\n", HitungHasil(Data[i]));
    }
}

void RekapPenjualan(struct Diecast Data[], int JumlahData)
{
    if (JumlahData == 0)
    {
        printf("Belum ada data diecast!\n");
        return;
    }

    int TotalModal = 0;
    int TotalBiaya = 0;
    int TotalHasil = 0;

    for (int i = 0; i<JumlahData; i++)
    {
        TotalModal += Data[i].Modal;
        TotalBiaya += Data[i].BiayaTambahan;
        TotalHasil += HitungHasil(Data[i]);
    }

    printf("\nREKAP PENJUALAN\n");
    printf("Barang yang Terjual: %d\n", JumlahData);
    printf("Total Modal: Rp%d\n", TotalModal);
    printf("Total Biaya Tambahan: Rp%d\n", TotalBiaya);
    printf("Total Penjualan: Rp%d\n", TotalHasil);

    if (TotalHasil > 0)
    {
        printf("Status: Untung\n");
    }
    else if (TotalHasil < 0)
    {
        printf("Status: Rugi\n");
    }
    else
    {
        printf("Status: Impas\n");
    }
}



int main ()
{
    struct Diecast Data[20];
    int JumlahData = 0;
    int Pilihan = 0;


    while (Pilihan != 6)
    {
        printf("Diecast Tracker\n");
        printf("1.Tambah Data\n");
        printf("2.Tampilkan Data\n");
        printf("3.Cari Data\n");
        printf("4.Urutan Keuntungan\n");
        printf("5.Rekapan Penjuaan\n");
        printf("6.Selesai\n");
        printf("Pilih menu: ");
        scanf("%d", &Pilihan);

        if (Pilihan == 1){
        JumlahData = TambahData(Data, JumlahData);}

        else if (Pilihan == 2){
           if (JumlahData == 0)
            {
                printf("Belum ada data diecast!\n");
            }
                else
                {
                    for (int i = 0; i < JumlahData; i++)
                    {
                        printf("\nBrand: %s\n", Data[i].Brand);
                        printf("Model: %s\n", Data[i].Model);
                        printf("Modal: %d\n", Data[i].Modal);
                        printf("Biaya Tambahan: %d\n", Data[i].BiayaTambahan);
                        printf("Harga Jual: %d\n", Data[i].HargaJual);
                        printf("Hasil: %d\n", HitungHasil(Data[i]));
                    }
                 }
        }

        else if (Pilihan == 3){
            CariData(Data, JumlahData);}

        else if (Pilihan == 4){
             UrutkanData(Data, JumlahData);}

        else if (Pilihan == 5){
            RekapPenjualan(Data, JumlahData);}

        else if (Pilihan == 6){
            printf("Program Selesai\n");}

        else
        {   printf("Pilihan tidak benar!\n");}
    }
}