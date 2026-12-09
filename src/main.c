#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

#define MAX 100
#define JATAH 300

struct Mahasiswa {
    char nim[20];
    char password[20];
    int totalAmbil;
    int sisaJatah;
    char tanggal[11];
};

struct Mahasiswa mhs[MAX];
int jumlah = 0;

// Mengambil tanggal hari ini
void tanggalHariIni(char tanggal[]) {
    time_t now = time(NULL);
    struct tm *t = localtime(&now);
    strftime(tanggal, 11, "%Y-%m-%d", t);
}

// Menyimpan data ke file
void simpanData() {
    FILE *file = fopen("data.txt", "w");

    if (file == NULL) {
        printf("Gagal menyimpan data!\n");
        return;
    }

    for (int i = 0; i < jumlah; i++) {
        fprintf(file, "%s %s %d %d %s\n",
            mhs[i].nim,
            mhs[i].password,
            mhs[i].totalAmbil,
            mhs[i].sisaJatah,
            mhs[i].tanggal);
    }

    fclose(file);
}

// Membaca data dari file
void muatData() {
    FILE *file = fopen("data.txt", "r");

    if (file == NULL) return;

    while (jumlah < MAX &&
        fscanf(file, "%19s %19s %d %d %10s",
            mhs[jumlah].nim,
            mhs[jumlah].password,
            &mhs[jumlah].totalAmbil,
            &mhs[jumlah].sisaJatah,
            mhs[jumlah].tanggal) == 5) {
        jumlah++;
    }

    fclose(file);
}

// Mencari mahasiswa berdasarkan NIM
int cariMahasiswa(char nim[]) {
    for (int i = 0; i < jumlah; i++) {
        if (strcmp(mhs[i].nim, nim) == 0) {
            return i;
        }
    }
    return -1;
}

// Registrasi mahasiswa
void registrasi() {
    char nim[20], password[20];

    printf("\n=== REGISTRASI ===\n");
    printf("Masukkan NIM: ");
    scanf("%19s", nim);

    if (cariMahasiswa(nim) != -1) {
        printf("NIM sudah terdaftar!\n");
        return;
    }

    if (jumlah >= MAX) {
        printf("Data mahasiswa penuh!\n");
        return;
    }

    printf("Buat Password: ");
    scanf("%19s", password);

    strcpy(mhs[jumlah].nim, nim);
    strcpy(mhs[jumlah].password, password);

    mhs[jumlah].totalAmbil = 0;
    mhs[jumlah].sisaJatah = JATAH;

    tanggalHariIni(mhs[jumlah].tanggal);

    jumlah++;
    simpanData();

    printf("Registrasi berhasil!\n");
}

// Login mahasiswa
int login() {
    char nim[20], password[20];

    printf("\n=== LOGIN ===\n");
    printf("NIM: ");
    scanf("%19s", nim);

    printf("Password: ");
    scanf("%19s", password);

    int index = cariMahasiswa(nim);

    if (index != -1 &&
        strcmp(mhs[index].password, password) == 0) {
        printf("Login berhasil!\n");
        return index;
    }

    printf("NIM atau password salah!\n");
    return -1;
}

// Reset jatah setiap hari
void resetJatah() {
    char tanggal[11];
    tanggalHariIni(tanggal);

    for (int i = 0; i < jumlah; i++) {
        if (strcmp(mhs[i].tanggal, tanggal) != 0) {
            mhs[i].totalAmbil = 0;
            mhs[i].sisaJatah = JATAH;
            strcpy(mhs[i].tanggal, tanggal);
        }
    }

    simpanData();
}

// Cek jatah air
void cekJatah(int index) {
    printf("\n=== SISA JATAH AIR ===\n");
    printf("NIM: %s\n", mhs[index].nim);
    printf("Total diambil: %d ml\n", mhs[index].totalAmbil);
    printf("Sisa jatah: %d ml\n", mhs[index].sisaJatah);
}

// Mengambil air
void ambilAir(int index) {
    int air;

    printf("\n=== PENGAMBILAN AIR ===\n");
    printf("Sisa jatah: %d ml\n", mhs[index].sisaJatah);
    printf("Masukkan jumlah air (ml): ");

    if (scanf("%d", &air) != 1) {
        printf("Input tidak valid!\n");
        while (getchar() != '\n');
        return;
    }

    if (air <= 0) {
        printf("Jumlah tidak valid!\n");
    }
    else if (air > mhs[index].sisaJatah) {
        printf("Pengambilan melebihi jatah!\n");
    }
    else {
        mhs[index].totalAmbil += air;
        mhs[index].sisaJatah -= air;

        simpanData();

        printf("Pengambilan berhasil!\n");
        printf("Total diambil: %d ml\n", mhs[index].totalAmbil);
        printf("Sisa jatah: %d ml\n", mhs[index].sisaJatah);
    }
}

// Cek jatah total air diambil
void cekTotalAir() {
    printf("\n=== CEK JATAH TOTAL AIR DIAMBIL ===\n");

    if (jumlah == 0) {
        printf("Belum ada data mahasiswa!\n");
        return;
    }

    for (int i = 0; i < jumlah; i++) {
        printf("\nNIM: %s\n", mhs[i].nim);
        printf("Total air diambil: %d ml\n", mhs[i].totalAmbil);
        printf("Sisa jatah air: %d ml\n", mhs[i].sisaJatah);
    }
}

// Menampilkan semua data mahasiswa
void tampilkanSemuaData() {
    printf("\n=== SEMUA DATA MAHASISWA ===\n");

    if (jumlah == 0) {
        printf("Belum ada data mahasiswa!\n");
        return;
    }

    for (int i = 0; i < jumlah; i++) {
        printf("\nNIM: %s\n", mhs[i].nim);
        printf("Total air diambil: %d ml\n", mhs[i].totalAmbil);
        printf("Sisa jatah air: %d ml\n", mhs[i].sisaJatah);
        printf("Tanggal: %s\n", mhs[i].tanggal);
    }
}

// Menu mahasiswa
void menuMahasiswa(int index) {
    int pilih;

    do {
        printf("\n=== MENU MAHASISWA ===\n");8
        printf("1. Cek Jatah Air\n");
        printf("2. Ambil Air\n");
        printf("3. Logout\n");
        printf("Pilih: ");

        if (scanf("%d", &pilih) != 1) {
            printf("Input tidak valid!\n");
            while (getchar() != '\n');
            continue;
        }

        switch (pilih) {
            case 1:
                cekJatah(index);
                break;
            case 2:
                ambilAir(index);
                break;
            case 3:
                printf("Logout berhasil!\n");
                break;
            default:
                printf("Pilihan tidak tersedia!\n");
        }

    } while (pilih != 3);
}

// Program utama
int main() {
    int pilih, index;

    muatData();
    resetJatah();

    do {
        printf("\n============================\n");
        printf("    SISTEM JATAH AIR MINERAL\n");
        printf("============================\n");
        printf("1. Registrasi\n");
        printf("2. Login\n");
        printf("3. Cek Jatah Total Air Diambil\n");
        printf("4. Tampilkan Semua Data\n");
        printf("5. Keluar\n");
        printf("============================\n");
        printf("Pilih menu: ");

        if (scanf("%d", &pilih) != 1) {
            printf("Input tidak valid!\n");
            while (getchar() != '\n');
            continue;
        }

        switch (pilih) {
            case 1:
                registrasi();
                break;
            case 2:
                index = login();

                if (index != -1) {
                    menuMahasiswa(index);
                }
                break;
            case 3:
                cekTotalAir();
                break;
            case 4:
                tampilkanSemuaData();
                break;
            case 5:
                printf("Terima kasih telah menggunakan program!\n");
                break;
            default:
                printf("Pilihan tidak tersedia!\n");
        }

    } while (pilih != 5);

    return 0;
}