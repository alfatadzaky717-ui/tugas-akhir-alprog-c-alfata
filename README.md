#  Student Task and Reminder System

- **Nama: Alfata Dzaky Ramadhan** 
- **NIM: 2612894** 
- **Kelas:** **1B**  
- **Mata Kuliah:** **Algoritma dan Pemrograman**
- **Program Studi:** **Mekatronika dan Kecerdasan Buatan**
- **Tahun:** **20266**

# **Universitas Pendidikan Indonesia Kampus Purwakarta**


## 1. Deskripsi Proyek

Smart Student Reminder System merupakan program berbasis terminal yang dibuat menggunakan bahasa C untuk membantu mahasiswa mencatat, mengelola, dan memantau tenggat waktu tugas kuliah.

Proyek ini dibuat berdasarkan permasalahan ketika informasi tugas yang disampaikan melalui grup WhatsApp tertumpuk oleh percakapan lain. Akibatnya, mahasiswa dapat mengalami kesulitan menemukan kembali informasi tugas dan mengingat batas waktu pengumpulannya.

Program ini membantu mahasiswa mengelola daftar tugas melalui beberapa fitur, seperti menambahkan tugas, menampilkan daftar tugas, mengurutkan tenggat waktu, mencari tugas, dan melihat status tenggat tugas.

## 2. Calon Pengguna

Program ini ditujukan untuk mahasiswa yang ingin mengelola daftar tugas kuliah dan memantau tenggat waktu pengumpulannya dengan lebih teratur.

## 3. Fitur Program

Fitur yang tersedia dalam program:

1. **Tambah Tugas**  
   Menambahkan nama tugas, mata kuliah, serta tanggal, bulan, dan tahun pengumpulan.

2. **Tampilkan Tugas**  
   Menampilkan seluruh data tugas yang tersimpan.

3. **Urutkan Tugas**  
   Mengurutkan tugas berdasarkan tanggal pengumpulan dari yang paling dekat menggunakan Bubble Sort.

4. **Lihat Status Tugas**  
   Menghitung dan menampilkan status atau sisa waktu menuju tenggat tugas berdasarkan tanggal yang dimasukkan pengguna.

5. **Cari Tugas**  
   Mencari tugas berdasarkan nama menggunakan Linear Search.

6. **Keluar Program**  
   Mengakhiri program melalui menu utama.

## 4. Konsep Algoritma dan Pemrograman C

Konsep yang diterapkan dalam program ini meliputi:

| Konsep | Penerapan |
|---|---|
| Struct | Menyimpan atribut data tugas melalui `struct Tugas`. |
| Array of Struct | Menampung maksimal 20 data tugas dalam `daftarTugas`. |
| Function | Membagi program menjadi beberapa fungsi sesuai tanggung jawabnya. |
| Percabangan | Mengatur pilihan menu dan kondisi program. |
| Perulangan | Menampilkan menu berulang dan memproses data tugas. |
| Bubble Sort | Mengurutkan tugas berdasarkan tenggat waktu. |
| Linear Search | Mencari tugas berdasarkan nama tugas. |

### Daftar Fungsi

| Nama Fungsi | Tanggung Jawab |
|---|---|
| `tambahTugas()` | Menambahkan data tugas. |
| `tampilkanTugas()` | Menampilkan daftar tugas. |
| `urutkanTugas()` | Mengurutkan tugas berdasarkan tenggat. |
| `lihatStatusTugas()` | Menghitung status tenggat tugas. |
| `cariTugas()` | Mencari tugas berdasarkan nama. |
| `isiDataContoh()` | Mengisi lima data tugas contoh. |

## 5. Struktur Data

Data tugas disimpan menggunakan `struct Tugas` dengan atribut:

- `namaTugas`: nama tugas.
- `mataKuliah`: nama mata kuliah.
- `tanggal`: tanggal pengumpulan.
- `bulan`: bulan pengumpulan.
- `tahun`: tahun pengumpulan.

Program menggunakan array `daftarTugas` dengan kapasitas maksimal 20 data dan menyediakan lima data contoh.

## 6. Lingkungan Pengembangan

- **Bahasa pemrograman:** C
- **Editor kode:** Visual Studio Code
- **Compiler:** GCC
- **Platform:** Terminal Windows

### Cara Mengompilasi dan Menjalankan Program

Jika menggunakan GCC pada terminal:

```bash
gcc src/main.c -o reminder
```

Kemudian jalankan program:

```bash
./reminder
```

Untuk Windows, jika file hasil kompilasi bernama `reminder.exe`, jalankan:

```bash
.\reminder.exe
```

Sesuaikan perintah tersebut dengan compiler dan lingkungan yang benar-benar digunakan.

## 7. Dokumentasi Proyek

Dokumentasi tugas akhir dapat dilihat melalui file berikut:

- [Usulan Masalah](docs/usulan-masalah.md)
- [Rancangan dan Progres](docs/rancangan.md)
- [Laporan Akhir](docs/laporan.md)
- [Pengujian Program](docs/pengujian.md)
- [Catatan Proses](docs/catatan-proses.md)
- [Penggunaan AI](docs/penggunaan-ai.md)

## 8. Video Presentasi dan Github

- **Link Video: https://youtu.be/71aBCVgfLwU?si=DBBjJwP0QjvqQ9Bn** 
- **Link Github: https://github.com/alfatadzaky717-ui/tugas-akhir-alprog-c-alfata.git**

Video presentasi berisi penjelasan masalah, demonstrasi fitur program, penerapan konsep pemrograman C, serta kendala dan solusi selama proses pengerjaan.

## 9. Batasan Program

Program ini masih memiliki beberapa batasan:

- Program berjalan melalui terminal dan belum memiliki tampilan grafis.
- Data tugas dimasukkan secara manual oleh pengguna.
- Data belum tersimpan secara permanen setelah program ditutup.
- Program belum terhubung dengan WhatsApp.
- Program tidak mengirim notifikasi otomatis ketika aplikasi ditutup.
- Perhitungan status tenggat masih memiliki keterbatasan dalam pengolahan tanggal dan bulan tertentu.

## 10. Sumber Referensi / Daftar Pustaka

- Materi perkuliahan Algoritma dan Pemrograman C yang telah saya pelajari di **Universitas Pendidikan Indonesia Kampus Purwakarta.**
- Bantuan AI dari Chatgpt untuk membantu dalam Proses Pembuatan rancangan  dan Memahami Materi serta logika yang diberikan oleh Chatgpt untuk mempelajari beberapa kesalahan program. **Link Chatgpt : https://chatgpt.com**
- Bantuan AI dari Gemini untuk memahami konsep dalam pengerjaan di markdown pada Visual Studio Code, membahas rancangan pada program dan membantu dalam proses menjalankan programmya. **Link Gemini : https://gemini.google.com**