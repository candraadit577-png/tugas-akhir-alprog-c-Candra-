# Readme
## Candra aditiya MKB 1B
## Pengelolaan Air Mineral Harian Di Kampus

### Masalah
fasilitas air mineral gratis perlu dikelola dengan baik agar dapat dimanfaatkan oleh seluruh mahasiswa upi purwakrta secara adil dan merata. Apabila pengambilan air tidak memiliki sistem pencatatan dan pembatasan, terdapat potensi pengambilan yang tidak terkontrol, kesulitan dalam memantau jumlah penggunaan, serta ketidakmerataan pemanfaatan fasilitas.

### Calon Pengguna
Calon pengguna dari projek ini adalah Mahasiswa UPI Kampus Purwakarta 

### Solusi
Program ini membuat sebuah sistem pengelolaan jatah pengambilan air mineral gratis berbasis program terminal menggunakan bahasa pemrograman C. Sistem ini dirancang untuk membantu mengatur, mencatat, dan memantau jumlah pengambilan air mineral oleh setiap mahasiswa dengan batas maksimal ml per hari.

### Batasan
1.Sistem hanya ditujukan bagi mahasiswa upi purwakrta pengguna fasilitas air
mineral gratis di lingkungan kampus.
2.Setiap mahasiswa memiliki batas pengambilan air mineral maksimal 300 ml per hari.
3.Sistem mencatat jumlah pengambilan air mineral berdasarkan identitas mahasiswa (NIM dan PIN).
4.Sistem menghitung sisa kuota dan menolak pengambilan yang melebihi batas harian.
5.Admin harus memiliki seluruh data  mahasiswa mkb

## Daftar Fitur Dan Pemetaan Konsep

### Fungsi

| No | Nama Fungsi | Kegunaan |
| :--- | :--- | :--- |
| 1 | login() | Memverifikasi NIM dan passsword mahasiswa. |
| 2 | cariMahasiswa() | Mencari data mahasiswa berdasarkan NIM. |
| 3 | cekJatah() | Memeriksa sisa jatah air mahasiswa. |
| 4 | ambilAir() | Memproses pengambilan air maksimal 300 ml. |
| 5 | tampilkanData() | Menampilkan informasi pengambilan air mahasiswa. |
| 6 | sortingData() | Mengurutkan data mahasiswa berdasarkan NIM. |
| 7 | searchingData() | Mencari data mahasiswa tertentu. |
| 8 | resetJatah() | Mengembalikan jatah pengambilan hari berikutnya. |

### Sorting
Metode yang digunakan adalah Bubble Sort dengan urutan descending (terbesar ke terkecil). Melalui fitur ini, sistem akan membandingkan jumlah pengambilan air mineral setiap mahasiswa. Apabila jumlah pengambilan mahasiswa pertama lebih kecil daripada mahasiswa berikutnya, sistem akan menukar posisi kedua data tersebut. Proses dilakukan berulang hingga seluruh data tersusun dari jumlah pengambilan terbesar sampai terkecil.Data yang ditampilkan tetap mencakup NIM dan nama mahasiswa agar identitas pemilik data tidak tertukar.

### Searching
Metode pencarian yang digunakan adalah Linear Search, yaitu proses pencarian data dengan memeriksa setiap data mahasiswa secara berurutan hingga menemukan NIM dan Password yang sesuai. Dalam sistem ini, pengelola dapat memasukkan NIM dan Password mahasiswa melalui terminal untuk mencari informasi pengambilan air mineral yang telah tercatat.
Sebagai contoh,ketika pengelola memasukkan NIM dan Password seorang mahasiswa, sistem akan mencocokkan NIM dan Password tersebut dengan data yang tersimpan. Jika data ditemukan, sistem akan menampilkan identitas mahasiswa, jumlah air mineral yang telah diambil, serta sisa jatah air yang masih tersedia dari batas maksimal 300 ml per hari. Misalnya, mahasiswa dengan NIM 2603390 dan Password (dc8b76) telah mengambil 200 ml air mineral, maka sistem akan menampilkan sisa jatah sebanyak 100 ml.

### Lokasi Fungsi
```c Library 
#include <stdio.h>
#include <string.h>
Struct Mahasiswa
```
Menyimpan NIM, Password, total pengambilan, dan sisa jatah.

Fungsi Searching
```c
void searching(...)
```
Fungsi Sorting
```c
void sorting(...)
```
Fungsi lainnya
Login, pengambilan air, cek jatah, dan tampilkan data.
```c
Fungsi main()   
```
Menampilkan menu utama dan memanggil fungsi.



### Fitur Program

1. **Login Mahasiswa**  
   Masuk ke program menggunakan NIM dan password.
2. **Pencatatan Pengambilan Air**  
   Mencatat jumlah air yang diambil oleh setiap mahasiswa.
3. **Pembatasan Jatah Air**  
   Memberikan batas pengambilan air sebanyak 300 liter untuk setiap mahasiswa.
4. **Informasi Sisa Jatah**  
   Menampilkan total air yang telah diambil dan sisa jatah air mahasiswa.
5. **Pencatatan Tanggal**  
   Menyimpan tanggal pengambilan air untuk membantu pemantauan penggunaan.
---
### Penerapan Konsep Pemrograman
### A. Function (Fungsi)
Digunakan untuk membagi program menjadi beberapa bagian agar lebih terstruktur.
Contoh:
- `tanggalHariIni()` : Mendapatkan tanggal saat ini.
- Fungsi login : Memeriksa NIM dan password.
- Fungsi pengambilan air : Mencatat penggunaan air.
- `main()` : Mengatur jalannya program.
### B. Struct
Digunakan untuk mengelompokkan data mahasiswa, seperti NIM, password, total pengambilan, sisa jatah, dan tanggal.
### C. Array
Digunakan untuk menyimpan data beberapa mahasiswa dengan kapasitas maksimal 20 orang.
### D. Perulangan
Digunakan untuk menjalankan proses program secara berulang sesuai pilihan menu pengguna.
### E. Percabangan
Digunakan untuk menentukan proses berdasarkan pilihan menu dan memeriksa batas pengambilan air.
---
## 6. Contoh Penggunaan Program
1. Jalankan program melalui terminal.
2. Masuk menggunakan NIM dan password.
3. Pilih menu pengambilan air.
4. Masukkan jumlah air yang ingin diambil.
5. Program menghitung total pengambilan dan sisa jatah.
6. Lihat informasi penggunaan air.
7. Keluar dari program.

### Struktur Repository
| No | Nama Fungsi | Kegunaan |
| :--- | :--- | :--- |
| 1 | login() | Memverifikasi NIM dan password mahasiswa. |
| 2 | cariMahasiswa() | Mencari data mahasiswa berdasarkan NIM dan Password|
| 3 | cekJatah() | Memeriksa sisa jatah air mahasiswa. |
| 4 | ambilAir() | Memproses pengambilan air maksimal 300 ml. |
| 5 | tampilkanData() | Menampilkan informasi pengambilan air mahasiswa. |
| 6 | sortingData() | Mengurutkan data mahasiswa berdasarkan jumlah pengambilan (Bubble Sort descending). |
| 7 | searchingData() | Mencari data mahasiswa tertentu. |
| 8 | resetJatah() | Mengembalikan jatah pengambilan hari berikutnya. |


## Keterbatasan Program
Program masih berbasis terminal sehingga tampilannya sederhana.
Kapasitas data mahasiswa dibatasi maksimal 120 orang.
Program belum menggunakan database untuk penyimpanan data.
Sistem login masih menggunakan NIM dan password sederhana.
Program belum terhubung dengan sensor pendeteksi jumlah air secara otomatis.
Pencatatan pengambilan air masih bergantung pada input pengguna.
Belum tersedia fitur pemulihan password jika pengguna lupa kata sandi.

## File 
Dokumen pendukung pengembangan proyek dapat diakses melalui tautan berikut:

| Dokumen | Tautan |
| :--- | :--- |
| Usulan Masalah | [usulan-masalah.md](docs/usulan-masalah) |
| Rancangan | [rancangan.md](docs/rancangan.md) |
| Laporan Akhir | [laporan.md](docs/laporan.md) |
| Pengujian | [pengujian.md](docs/pengujian.md) |
| Catatan Proses | [catatan-proses.md](docs/catatan-proses) |
| Pernyataan Penggunaan AI | [penggunaan-ai.md](docs/penggunaan-ai.md) |


## Vidio Presentasi 
### [Teks Link](https://youtu.be/Wgjd0a677u4?si=6yaso0-osKPznaWw)