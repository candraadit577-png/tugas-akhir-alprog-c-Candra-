# Usulan Masalah
## Pengelolaan Jatah Air Mineral Harian

### Masalah
fasilitas air mineral gratis perlu dikelola dengan baik agar dapat dimanfaatkan oleh seluruh mahasisw upi purwakarta secara adil dan merata. Apabila pengambilan air tidak memiliki sistem pencatatan dan pembatasan, terdapat potensi pengambilan yang tidak terkontrol, kesulitan dalam memantau jumlah penggunaan, serta ketidakmerataan pemanfaatan fasilitas.

### Pengguna
Mahasiswa UPI Kampus Purwakarta Prodi Mekatronika Dan Kecerdasan Buatan

### Bukti Konteks
Indikator survei Hasil

Total responden 40 mahasiswa
Sering mengambil air mineral 34 orang (85%)
Jarang mengambil air mineral 6 orang (15%)
Mengambil 150–300 ml 25 orang (62,5%)
Mengambil 301–500 ml 15 orang (37,5%)
Pengambilan tidak teratur dan tidak merata 24 orang (60%)
Antrean terlalu panjang 12 orang (30%)
Air mineral sering habis 4 orang (10%)
Sangat setuju pembatasan jatah 20 orang (50%)
Setuju pembatasan jatah 12 orang (30%)
Tidak setuju pembatasan jatah 8 orang (20%)
Menilai batas 300 ml dapat membuat distribusi lebih merata 31 dari 39 orang (79,5%)

### Solusi
Solusi yang diusulkan adalah membuat sebuah sistem pengelolaan jatah pengambilan air mineral gratis berbasis program terminal menggunakan bahasa pemrograman C. Sistem ini dirancang untuk membantu mengatur, mencatat, dan memantau jumlah pengambilan air mineral oleh setiap mahasiswa dengan batas maksimal ml per hari.

### Batasan
1.Sistem hanya ditujukan bagi mahasisw upi purwakarta pengguna fasilitas air
mineral gratis di lingkungan kampus.
2.Setiap mahasiswa memiliki batas pengambilan air mineral maksimal 300 ml per hari.
3.Sistem mencatat jumlah pengambilan air mineral berdasarkan identitas mahasiswa (NIM dan PIN).
4.Sistem menghitung sisa kuota dan menolak pengambilan yang melebihi batas harian.

### Rencana data
1. Data Input
- NIM dan PIN mahasiswa.
- Jumlah air mineral yang diambil.
2. Data Proses
- Validasi identitas mahasiswa.
- Pemeriksaan batas maksimal 300 ml.
- Perhitungan total pengambilan.
- Perhitungan sisa kuota.
3. Data Output
- Informasi identitas mahasiswa.
- Jumlah air mineral yang telah diambil.
- Sisa kuota harian.
- Pemberitahuan jika kuota telah habis atau pengambilan melebihi batas.

### Rencana Sorting
Metode yang digunakan adalah Bubble Sort dengan urutan descending (terbesar ke terkecil). Melalui fitur ini, sistem akan membandingkan jumlah pengambilan air mineral setiap mahasiswa. Apabila jumlah pengambilan mahasiswa pertama lebih kecil daripada mahasiswa berikutnya, sistem akan menukar posisi kedua data tersebut. Proses dilakukan berulang hingga seluruh data tersusun dari jumlah pengambilan terbesar sampai terkecil.Data yang ditampilkan tetap mencakup NIM dan nama mahasiswa agar identitas pemilik data tidak tertukar.

### Rencana Searching
Metode pencarian yang digunakan adalah Linear Search, yaitu proses pencarian data dengan memeriksa setiap data mahasiswa secara berurutan hingga menemukan NIM dan Password yang sesuai. Dalam sistem ini, pengelola dapat memasukkan NIM dan Password mahasiswa melalui terminal untuk mencari informasi pengambilan air mineral yang telah tercatat.
Sebagai contoh,ketika pengelola memasukkan NIM dan Password seorang mahasiswa, sistem akan mencocokkan NIM dan Password tersebut dengan data yang tersimpan. Jika data ditemukan, sistem akan menampilkan identitas mahasiswa, jumlah air mineral yang telah diambil, serta sisa jatah air yang masih tersedia dari batas maksimal 300 ml per hari. Misalnya, mahasiswa dengan NIM 2603390 dan Password (dc8b76) telah mengambil 200 ml air mineral, maka sistem akan menampilkan sisa jatah sebanyak 100 ml.