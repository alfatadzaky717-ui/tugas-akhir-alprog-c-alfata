
#include <stdio.h>

struct Tugas {
    char namaTugas[100];
    char mataKuliah[50];
    int tanggal;
    int bulan;
    int tahun;
};

// Deklarasi fungsi
void tambahTugas(struct Tugas daftarTugas[], int *jumlahTugas);
void tampilkanTugas(struct Tugas daftarTugas[], int jumlahTugas);
void urutkanTugas(struct Tugas daftarTugas[], int jumlahTugas);
void lihatStatusTugas(struct Tugas daftarTugas[], int jumlahTugas);
void cariTugas(struct Tugas daftarTugas[], int jumlahTugas);

int main() {
    struct Tugas daftarTugas[20];
    int jumlahTugas = 0;
    int pilihan = 0;

    while (pilihan != 6) {
        printf("\n===============================\n");
        printf(" SMART STUDENT REMINDER SYSTEM\n");
        printf("===============================\n");
        printf("1. Tambahkan Tugas\n");
        printf("2. Tampilkan Tugas\n");
        printf("3. Urutkan Tugas Berdasarkan Deadline\n");
        printf("4. Lihat Status Tugas\n");
        printf("5. Cari Tugas\n");
        printf("6. Keluar Program\n");

        printf("Pilih Menu: ");
        scanf("%d", &pilihan);

        if (pilihan == 1) {
            tambahTugas(daftarTugas, &jumlahTugas);
        } 
        else if (pilihan == 2) {
            tampilkanTugas(daftarTugas, jumlahTugas);
        } 
        else if (pilihan == 3) {
            urutkanTugas(daftarTugas, jumlahTugas);
        } 
        else if (pilihan == 4) {
            lihatStatusTugas(daftarTugas, jumlahTugas);
        } 
        else if (pilihan == 5) {
            cariTugas(daftarTugas, jumlahTugas);
        } 
        else if (pilihan == 6) {
            printf("Terima kasih telah menggunakan program!\n");
        } 
        else {
            printf("Pilihan tidak valid!\n");
        }
    }

    return 0;
}

// 1. Fungsi menambahkan tugas
void tambahTugas(struct Tugas daftarTugas[], int *jumlahTugas) {
    if (*jumlahTugas >= 20) {
        printf("Kapasitas tugas sudah penuh!\n");
        return;
    }

    printf("\n=== Tambahkan Tugas ===\n");

    printf("Masukkan Nama Tugas: ");
    scanf("%99s", daftarTugas[*jumlahTugas].namaTugas);

    printf("Masukkan Mata Kuliah: ");
    scanf("%49s", daftarTugas[*jumlahTugas].mataKuliah);

    printf("Masukkan Tanggal: ");
    scanf("%d", &daftarTugas[*jumlahTugas].tanggal);

    printf("Masukkan Bulan: ");
    scanf("%d", &daftarTugas[*jumlahTugas].bulan);

    printf("Masukkan Tahun: ");
    scanf("%d", &daftarTugas[*jumlahTugas].tahun);

    (*jumlahTugas)++;

    printf("Tugas berhasil ditambahkan!\n");
}

// 2. Fungsi menampilkan tugas
void tampilkanTugas(struct Tugas daftarTugas[], int jumlahTugas) {
    printf("\n=== Daftar Tugas ===\n");

    if (jumlahTugas == 0) {
        printf("Belum ada tugas yang ditambahkan!\n");
        return;
    }

    printf("Jumlah tugas saat ini: %d\n", jumlahTugas);

    for (int i = 0; i < jumlahTugas; i++) {
        printf("\nNama Tugas: %s\n", daftarTugas[i].namaTugas);
        printf("Mata Kuliah: %s\n", daftarTugas[i].mataKuliah);
        printf("Deadline: %d-%d-%d\n",
               daftarTugas[i].tanggal,
               daftarTugas[i].bulan,
               daftarTugas[i].tahun);
    }
}

// 3. Fungsi mengurutkan tugas dengan Bubble Sort
void urutkanTugas(struct Tugas daftarTugas[], int jumlahTugas) {
    if (jumlahTugas == 0) {
        printf("Belum ada tugas yang bisa diurutkan!\n");
        return;
    }

    for (int i = 0; i < jumlahTugas - 1; i++) {
        for (int j = 0; j < jumlahTugas - 1 - i; j++) {

            if (daftarTugas[j].tahun > daftarTugas[j + 1].tahun ||
               (daftarTugas[j].tahun == daftarTugas[j + 1].tahun &&
                daftarTugas[j].bulan > daftarTugas[j + 1].bulan) ||
               (daftarTugas[j].tahun == daftarTugas[j + 1].tahun &&
                daftarTugas[j].bulan == daftarTugas[j + 1].bulan &&
                daftarTugas[j].tanggal > daftarTugas[j + 1].tanggal)) {

                struct Tugas temp;

                temp = daftarTugas[j];
                daftarTugas[j] = daftarTugas[j + 1];
                daftarTugas[j + 1] = temp;
            }
        }
    }

    printf("\nTugas berhasil diurutkan!\n");
    tampilkanTugas(daftarTugas, jumlahTugas);
}

// 4. Fungsi melihat status tugas
void lihatStatusTugas(struct Tugas daftarTugas[], int jumlahTugas) {
    if (jumlahTugas == 0) {
        printf("Belum ada tugas!\n");
        return;
    }

    int hariIni, bulanIni, tahunIni;
    int selisihHari;
    int jumlahHariBulanIni;

    printf("Masukkan Tanggal Hari Ini: ");
    scanf("%d", &hariIni);

    printf("Masukkan Bulan Sekarang: ");
    scanf("%d", &bulanIni);

    printf("Masukkan Tahun Sekarang: ");
    scanf("%d", &tahunIni);

    if (bulanIni < 1 || bulanIni > 12 ||
        hariIni < 1 || hariIni > 31) {
        printf("Tanggal atau bulan tidak valid!\n");
        return;
    }

    if (bulanIni == 1 || bulanIni == 3 || bulanIni == 5 ||
        bulanIni == 7 || bulanIni == 8 || bulanIni == 10 ||
        bulanIni == 12) {
        jumlahHariBulanIni = 31;
    }
    else if (bulanIni == 4 || bulanIni == 6 ||
             bulanIni == 9 || bulanIni == 11) {
        jumlahHariBulanIni = 30;
    }
    else {
        jumlahHariBulanIni = 28;
    }

    if (hariIni > jumlahHariBulanIni) {
        printf("Tanggal tidak valid untuk bulan tersebut!\n");
        return;
    }

    for (int i = 0; i < jumlahTugas; i++) {

        if (daftarTugas[i].tahun == tahunIni &&
            daftarTugas[i].bulan == bulanIni) {

            selisihHari = daftarTugas[i].tanggal - hariIni;
        }
        else if (daftarTugas[i].tahun == tahunIni &&
                 daftarTugas[i].bulan == bulanIni + 1) {

            selisihHari = (jumlahHariBulanIni - hariIni) +
                          daftarTugas[i].tanggal;
        }
        else if (bulanIni == 12 &&
                 daftarTugas[i].bulan == 1 &&
                 daftarTugas[i].tahun == tahunIni + 1) {

            selisihHari = (31 - hariIni) +
                          daftarTugas[i].tanggal;
        }
        else {
            printf("\nPerhitungan tanggal untuk tugas %s belum didukung.\n",
                   daftarTugas[i].namaTugas);
            continue;
        }

        printf("\nNama Tugas: %s\n", daftarTugas[i].namaTugas);

        if (selisihHari < 0) {
            printf("Status: Terlambat %d hari\n", -selisihHari);
        }
        else if (selisihHari == 0) {
            printf("Status: Deadline hari ini!\n");
        }
        else {
            printf("Sisa Hari: %d hari\n", selisihHari);
        }
    }
}

// 5. Fungsi mencari tugas dengan Linear Search
void cariTugas(struct Tugas daftarTugas[], int jumlahTugas) {
    if (jumlahTugas == 0) {
        printf("Belum ada tugas yang bisa dicari!\n");
        return;
    }

    char namaDicari[100];
    int ditemukan = 0;

    printf("Masukkan nama tugas yang ingin dicari: ");
    scanf("%99s", namaDicari);

    for (int i = 0; i < jumlahTugas; i++) {
        int sama = 1;

        for (int j = 0; namaDicari[j] != '\0' ||
                        daftarTugas[i].namaTugas[j] != '\0'; j++) {
            if (namaDicari[j] != daftarTugas[i].namaTugas[j]) {
                sama = 0;
                break;
            }
        }

        if (sama == 1) {
            printf("\nTugas ditemukan!\n");
            printf("Nama Tugas: %s\n", daftarTugas[i].namaTugas);
            printf("Mata Kuliah: %s\n", daftarTugas[i].mataKuliah);
            printf("Deadline: %d-%d-%d\n",
                   daftarTugas[i].tanggal,
                   daftarTugas[i].bulan,
                   daftarTugas[i].tahun);

            ditemukan = 1;
            break;
        }
    }

    if (ditemukan == 0) {
        printf("Tugas tidak ditemukan!\n");
    }
}
