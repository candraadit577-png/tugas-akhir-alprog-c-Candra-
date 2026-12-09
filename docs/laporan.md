 # Laporan Akhir Proyek

 ## Sistem Pengelolaan Jatah Air Mineral Harian

 ### Analisis Masalah
 Dalam proses pengerjaan program Sistem Pengelolaan Jatah Air Mineral Mahasiswa, terdapat beberapa permasalahan teknis yang perlu diperhatikan agar program dapat berjalan dengan baik. Permasalahan pertama terdapat pada proses registrasi dan login, yaitu kemungkinan terjadinya penggunaan NIM yang sama oleh lebih dari satu akun serta kesalahan saat memasukkan NIM atau password. 

Permasalahan berikutnya terdapat pada proses pengambilan dan perhitungan kuota air. Sistem harus mampu memastikan bahwa jumlah air yang diambil tidak melebihi batas 300 ml per hari. Jika proses pengurangan kuota tidak berjalan dengan benar, maka jumlah sisa air yang ditampilkan dapat mengalami ketidaksesuaian. Selain itu, program juga harus memastikan bahwa kuota harian diperbarui berdasarkan pergantian tanggal agar mahasiswa mendapatkan jatah baru setiap hari.

### Bukti Empathize\Pemahaman Pengguna
Berdasarkan permasalahan pada sistem pengelolaan jatah air mineral mahasiswa, dapat dipahami bahwa mahasiswa membutuhkan sistem pengambilan air yang mudah, aman, dan teratur. Mahasiswa membutuhkan akun pribadi menggunakan NIM dan password, informasi jumlah air yang telah diambil, sisa kuota harian, serta informasi lokasi dispenser dengan persediaan air terbanyak. Sementara itu, pengelola kampus membutuhkan sistem yang dapat membantu pencatatan dan pemantauan penggunaan serta persediaan air di setiap gedung secara lebih praktis dan akurat.
Kesulitan yang Dihadapi Pengguna:
1. Kesulitan mengetahui sisa kuota air harian.
2. Risiko NIM digunakan oleh mahasiswa lain.
3. Kesulitan mengetahui jumlah air yang telah diambil.
4. Tidak mengetahui lokasi dispenser dengan persediaan air terbanyak.
5. Kesulitan memantau persediaan air di setiap gedung.
Berdasarkan hasil pemahaman pengguna, diperlukan sistem digital yang mampu mengelola jatah air secara terstruktur, menjaga keamanan akun, dan mempermudah pemantauan persediaan air. Oleh karena itu, dibuat program Sistem Pengelolaan Jatah Air Mineral Mahasiswa dengan fitur untuk meningkatkan efisiensi dan pemerataan penggunaan fasilitas air mineral gratis di lingkungan kampus.

## Solusi dan Batasan Program
### Solusi
- Membuat sistem login menggunakan NIM dan password.
- Membatasi pengambilan air maksimal 300 ml per hari.
- Menampilkan jumlah air yang telah diambil dan sisa kuota.
- Menyimpan data mahasiswa secara otomatis.
- Menyediakan fitur sorting untuk mengurutkan persediaan air.
- Menyediakan fitur searching untuk mencari lokasi dispenser.
- Menampilkan lokasi dispenser dengan persediaan air terbanyak.
### Batasan Program
- Program hanya digunakan oleh mahasiswa yang terdaftar.
- Setiap mahasiswa memiliki satu akun berdasarkan NIM.
- Kuota pengambilan air maksimal 300 ml per hari.
- Program dijalankan melalui terminal.
- Program menggunakan bahasa pemrograman C.
- Data mahasiswa disimpan dalam file lokal.
- Data persediaan air dispenser masih diperbarui secara manual.
### Algoritma Program
1. Mulai program.
2. Membaca data mahasiswa.
3. Menampilkan menu utama.
4. Melakukan registrasi atau login menggunakan NIM dan password.
5. Memvalidasi data pengguna.
6. Menampilkan menu pengelolaan air.
7. Mengecek kuota dan melakukan pengambilan air.
8. Melakukan sorting dan searching data.
9. Menyimpan perubahan data.
10. Logout atau keluar dari program.
11. Selesai.
### Rencana Data 
1. Konstanta Program
Digunakan untuk menentukan batas jumlah data dan kuota air.
'''c
#define MAX 20
#define JATAH 300
#define MAX_DISPENSER 10
- MAX: kapasitas maksimal data mahasiswa.
- JATAH: batas pengambilan air 300 ml per hari.
- MAX_DISPENSER: kapasitas maksimal data dispenser.
'''
2. Struktur Data Mahasiswa
```c
struct Mahasiswa {
    char nim[20];
    char password[20];
    int totalAmbil;
    int sisaJatah;
    char tanggal[11];
};
```
Data yang disimpan:
- NIM mahasiswa.
- Password mahasiswa.
- Total air yang diambil.
- Sisa kuota air.
- Tanggal pengambilan.
3. Struktur Data Dispenser
```c
struct Dispenser {
    char gedung[30];
    char lokasi[50];
    int jumlahAir;
};
```
Data yang disimpan:
- Nama gedung.
- Lokasi dispenser.
- Jumlah air yang tersedia.
4. Variabel Global
```c
struct Mahasiswa mhs[MAX];
int jumlah;
struct Dispenser dispenser[MAX_DISPENSER];
int jumlahDispenser = 5;
```
### Pembagian Fungsi
## Pembagian Fungsi Coding

| No. | Nama Fungsi | Tugas dan Kegunaan |
|---|---|---|
| 1 | tanggalHariIni() | Mengambil tanggal saat program dijalankan. |
| 2 | simpanData() | Menyimpan data mahasiswa ke dalam file data.txt. |
| 3 | muatData() | Membaca dan memuat data mahasiswa dari file. |
| 4 | cariMahasiswa() | Mencari data mahasiswa berdasarkan NIM. |
| 5 | registrasi() | Mendaftarkan mahasiswa menggunakan NIM dan password. |
| 6 | login() | Memverifikasi NIM dan password mahasiswa. |
| 7 | resetJatah() | Mengatur ulang jatah air mahasiswa setiap hari. |
| 8 | cekJatah() | Menampilkan jumlah air yang sudah diambil dan sisa kuota. |
| 9 | ambilAir() | Memproses pengambilan air dengan batas maksimal 300 ml per hari. |
| 10 | sorting() | Mengurutkan persediaan air dispenser berdasarkan jumlah terbanyak. |
| 11 | searching() | Mencari informasi dispenser berdasarkan gedung atau lokasi. |
| 12 | menuMahasiswa() | Menampilkan pilihan menu yang dapat digunakan mahasiswa. |
| 13 | main() | Menjalankan program dan mengatur alur utama sistem. |

### Pemilihan Algoritma Searching
Linear Search
Fitur pencarian terdapat pada fungsi ```c   searching()```
Program menggunakan algoritma Linear Search, yaitu mencari data mahasiswa secara berurutan dengan membandingkan NIM yang dimasukkan pengguna dengan NIM yang tersimpan dalam array mhs.
Jika NIM ditemukan, program menampilkan total air yang diambil dan sisa jatah air. Jika tidak ditemukan, program menampilkan pesan data tidak ditemukan.
Algoritma ini dipilih karena sederhana dan sesuai untuk jumlah data maksimal 20 mahasiswa.
### Pemilihan Algoritma Sorting
Bubble Sort
Fitur pengurutan terdapat pada fungsi  ```c sorting () ```
Program menggunakan algoritma Bubble Sort, yaitu mengurutkan data dengan membandingkan dua data yang berdekatan dan menukar posisinya.
Pengurutan dilakukan berdasarkan jumlah air yang telah diambil mahasiswa, mulai dari terbanyak hingga paling sedikit.
Algoritma ini dipilih karena mudah diterapkan dan sesuai untuk jumlah data maksimal 20 mahasiswa.

### Kesimpulan
Program Sistem Pengelolaan Jatah Air Mineral Mahasiswa dibuat untuk membantu mengatur pengambilan air minum gratis di lingkungan kampus agar lebih tertib dan merata. Melalui fitur registrasi dan login menggunakan NIM serta password, setiap mahasiswa memiliki akun masing-masing. Program juga menyediakan pembatasan pengambilan air maksimal 300 ml per hari, pencatatan riwayat pengambilan, dan pengaturan ulang kuota harian. Selain itu, fitur searching dan sorting membantu mahasiswa menemukan lokasi dispenser serta mengetahui dispenser dengan persediaan air terbanyak. Dengan adanya program ini, pengelolaan air minum di kampus diharapkan menjadi lebih efektif, transparan, dan teratur.