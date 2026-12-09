# Rancangan Dan Progres
## Flowchart Program 

## Lampiran flowchart terdapat pada pdf di bawah 

[Klik di sini untuk membuka PDF](flowchart.pdf)

![Preview PDF](flowchart.pdf)

### SISTEM JATAH AIR MINERAL

# SISTEM JATAH AIR MINERAL

## Deskripsi Program

Program Sistem Jatah Air Mineral merupakan program berbasis bahasa C yang digunakan untuk mengatur penggunaan air mineral oleh mahasiswa. Program ini memungkinkan mahasiswa melakukan registrasi, login, mengecek sisa jatah air, serta mengambil air sesuai batas yang telah ditentukan.

Setiap mahasiswa mendapatkan jatah air sebanyak 300 ml per hari. Data mahasiswa disimpan menggunakan file data.txt agar informasi tetap tersedia meskipun program ditutup dan dijalankan kembali.

## Tujuan Program

1. Mengatur jatah pengambilan air mineral setiap mahasiswa.
2. Membatasi pengambilan air agar tidak melebihi jatah harian.
3. Menyimpan data mahasiswa secara otomatis.
4. Memudahkan pencarian data mahasiswa berdasarkan NIM.
5. Menampilkan urutan mahasiswa berdasarkan jumlah air yang telah diambil.

## Rancangan Struct

Program menggunakan satu struct utama untuk menyimpan informasi mahasiswa.

### Struct Mahasiswa

```c
struct Mahasiswa {
    char nim[20];
    char password[20];
    int totalAmbil;
    int sisaJatah;
    char tanggal[11];
}; 
```


Digunakan untuk menyimpan:

- NIM mahasiswa.
- Password mahasiswa.
- Total air yang telah diambil.
- Sisa jatah air mahasiswa.
- Tanggal terakhir pengambilan atau pembaruan jatah.
### Rancangan Data


| Variabel | Tipe Data | Keterangan |
|---|---|---|
| nim | char[20] | Menyimpan NIM mahasiswa |
| password | char[20] | Menyimpan password |
| totalAmbil | int | Total air yang sudah diambil |
| sisaJatah | int | Sisa jatah air |
| tanggal | char[11] | Menyimpan tanggal |
| jumlah | int | Jumlah mahasiswa terdaftar |
| MAX | int | Kapasitas maksimal 100 mahasiswa |
| JATAH | int | Batas jatah air 300 ml |

## Daftar Fungsi
### Fungsi Pengelolaan Tanggal dan File
tanggalHariIni()
Mengambil tanggal saat ini menggunakan fungsi waktu dari library time.h.
simpanData()
Menyimpan seluruh data mahasiswa ke dalam file data.txt.
muatData()
Membaca data mahasiswa yang telah tersimpan dalam file data.txt ketika program dijalankan.
resetJatah()
Memeriksa tanggal setiap mahasiswa. Jika tanggal berbeda dengan hari ini, total pengambilan diatur kembali menjadi 0 dan jatah air dikembalikan menjadi 300 ml.

### Fungsi Pengelolaan Data Mahasiswa

registrasi()
Menambahkan mahasiswa baru dengan memasukkan NIM dan password. Sistem memeriksa apakah NIM sudah terdaftar atau belum.
login()
Memeriksa kesesuaian NIM dan password sebelum mahasiswa masuk ke menu utama mahasiswa.
cariMahasiswa()
Mencari data mahasiswa berdasarkan NIM dan mengembalikan posisi data jika ditemukan.
### Fungsi Pengelolaan Pengambilan Air
cekJatah()
Menampilkan NIM, total air yang telah diambil, dan sisa jatah air mahasiswa.
ambilAir()
Memproses pengambilan air berdasarkan jumlah yang dimasukkan mahasiswa. Sistem memeriksa agar jumlah air tidak kurang dari atau sama dengan 0 dan tidak melebihi sisa jatah.
## Fungsi Sorting dan Searching
### sorting()
Mengurutkan data mahasiswa berdasarkan total air yang telah diambil dari jumlah terbesar hingga terkecil menggunakan metode Bubble Sort.
### searching()
Mencari data mahasiswa berdasarkan NIM menggunakan metode Linear Search.
### Fungsi Tampilan dan Program Utama
menuMahasiswa()
Menampilkan menu mahasiswa yang terdiri dari cek jatah air, ambil air, dan logout.
main()
Menjalankan keseluruhan program, memuat data, mereset jatah harian, serta menampilkan menu registrasi, login, sorting, searching, dan keluar.

## Kode Non Final yang Dapat Dijalankan

Pada tahap awal pengembangan, program hanya digunakan untuk menambahkan dan menampilkan data mahasiswa sebelum fitur registrasi, login, penyimpanan file, pengambilan air, sorting, dan searching dikembangkan.

Berikut contoh kode awal yang dapat dijalankan:

```c
#include <stdio.h>
#include <string.h>

#define MAX 100
#define JATAH 300

struct Mahasiswa {
    char nim[20];
    char password[20];
    int totalAmbil;
    int sisaJatah;
};

struct Mahasiswa mhs[MAX];
int jumlah = 0;

void tambahMahasiswa() {
    if (jumlah >= MAX) {
        printf("Data mahasiswa penuh!\n");
        return;
    }

    printf("Masukkan NIM: ");
    scanf("%19s", mhs[jumlah].nim);

    printf("Masukkan Password: ");
    scanf("%19s", mhs[jumlah].password);

    mhs[jumlah].totalAmbil = 0;
    mhs[jumlah].sisaJatah = JATAH;

    jumlah++;

    printf("Data berhasil ditambahkan!\n");
}

void lihatMahasiswa() {
    if (jumlah == 0) {
        printf("Belum ada data mahasiswa!\n");
        return;
    }

    for (int i = 0; i < jumlah; i++) {
        printf("\nNIM: %s\n", mhs[i].nim);
        printf("Total diambil: %d ml\n", mhs[i].totalAmbil);
        printf("Sisa jatah: %d ml\n", mhs[i].sisaJatah);
    }
}

int main() {
    int pilih;

    do {
        printf("\n=== SISTEM JATAH AIR MINERAL ===\n");
        printf("1. Tambah Mahasiswa\n");
        printf("2. Lihat Data Mahasiswa\n");
        printf("3. Keluar\n");
        printf("Pilih: ");
        scanf("%d", &pilih);

        switch (pilih) {
            case 1:
                tambahMahasiswa();
                break;
            case 2:
                lihatMahasiswa();
                break;
            case 3:
                printf("Program selesai!\n");
                break;
            default:
                printf("Pilihan tidak tersedia!\n");
        }

    } while (pilih != 3);

    return 0;
}
```

## Progres Pengembangan
1. Membuat struktur data mahasiswa menggunakan struct.
2. Membuat menu utama dan navigasi program.
3. Mengimplementasikan fitur registrasi mahasiswa.
4. Membuat fitur login menggunakan NIM dan password.
5. Mengimplementasikan penyimpanan data menggunakan file eksternal.
6. Membuat fitur membaca kembali data mahasiswa.
7. Membuat fitur pengecekan total pengambilan dan sisa jatah air.
8. Mengimplementasikan fitur pengambilan air dengan validasi input.
9. Membuat sistem reset jatah air otomatis setiap hari.
10. Mengimplementasikan sorting menggunakan Bubble Sort.
11. Mengimplementasikan searching menggunakan Linear Search.

## Kendala,Upaya Perbaikan,Dan Batasan 

### Kendala
Adapun beberapa kendala yang saya hadapi atau temukan saat pengrjaan program ini yaitu:
1. Data mahasiswa berisiko hilang ketika program ditutup jika belum disimpan ke file.
2. NIM dapat terdaftar lebih dari satu kali apabila tidak dilakukan pengecekan.
3. Input jumlah air dapat mengalami kesalahan jika pengguna memasukkan huruf atau angka yang tidak sesuai.
4. Pengambilan air dapat melebihi batas jatah harian.
5. Jatah air perlu diperbarui secara otomatis ketika tanggal berganti.
6. Data mahasiswa sulit ditemukan apabila NIM yang dimasukkan t

### Upaya Perbaikan
Setelah mempelajari apa saja kendala yang saya temukan,saya mencoba mencari upaya perbaikan untuk program saya dan ini beberapa upaya perbaika yang saya lakukan:
1. Menggunakan fungsi simpanData() dan muatData() agar data tetap tersimpan.
2. Menggunakan fungsi cariMahasiswa() untuk mencegah NIM dan Password ganda.
3. Menambahkan validasi input pada proses pengambilan air.
4. Membatasi jumlah pengambilan berdasarkan sisa jatah mahasiswa.
5. Menggunakan fungsi resetJatah() untuk mengembalikan jatah menjadi 300 ml setiap hari.
6. Menggunakan Linear Search untuk mencari mahasiswa berdasarkan NIM.
## Batasan Program
Adapu batasan pada program yang saya buat antara lain:
1. Program memiliki kapasitas maksimal 100 mahasiswa.
2. Setiap mahasiswa mendapatkan jatah air sebanyak 300 ml per hari.
3. Pengambilan air hanya dapat dilakukan setelah mahasiswa berhasil login.
4. Data mahasiswa disimpan secara lokal menggunakan file data.txt.
5. Pencarian dilakukan berdasarkan NIM dan Password secara tepat.
6. Program dijalankan melalui terminal menggunakan compiler bahasa C.