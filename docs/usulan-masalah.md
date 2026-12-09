# USULAN MASALAH
Student Task and Reminder System

## 1. Latar Belakang Masalah
> Mahasiswa memiliki berbagai tugas dari beberapa mata kuliah dengan tenggat waktu yang berbeda-beda. Informasi tugas biasanya disampaikan melalui grup WhatsApp kelas. Namun, pesan mengenai tugas terkadang tertumpuk oleh percakapan lain sehingga mahasiswa dapat lupa mencatat atau memeriksa batas waktu pengumpulan tugas.

Saya juga pernah mengalami kesulitan mengingat tenggat tugas karena informasi tugas hanya tersimpan di dalam percakapan grup WhatsApp. Oleh karena itu, diperlukan program sederhana yang dapat membantu mahasiswa mencatat dan memantau tugas kuliah.

## 2. Calon  Pengguna
Calon Pengguna program ini adalah mahasiswa yang ingin mengelola daftar tugas kuliah dan mengetahui tenggat waktu pengumpulannya sehingga tidak ada yang namanya tidak mengumpulkan atau telat tugas dalam pengerjaannya dengan alasan tidak mengetahuinya tugas atau bertele - tele dalam pengerjaannya.

## 3. Bukti Pengalaman 
Berdasarkan pengalaman saya pribadi, saya terkadang kesulitan mengingat tenggat tugas kuliah. Saya biasanya memeriksa kembali pesan di grup WhatsApp untuk mengetahui informasi tugas.Akan tetapi, pesan tersebut dapat tertumpuk oleh percakapan lain sehingga membutuhkan waktu untuk menemukannya kembali. pencatatan tugas yang kurang membuat saya kesulitan dalam pengerjaan tugas apalagi mencari tugas yang telah tersimpan di grup WhatsApp sehingga terkadang membuat saya malas untuk mencarinya kembali. 

## 4. Solusi dan Manfaat
Solusi yang bisa saya tawarkan adalah membuat Student Task and Reminder System , yaitu program yang berbasis terminal menggunakan bahasa C yang membantu mahasiswa mengelola informasi tugas kuliah beserta deadlinenya.

## Program ini direncanakan memiliki fitur:
* Menambahkan data tugas beserta mata kuliah dan deadline pengumulannya meliputi tanggal, bulan dan tahun.
* Menampilkan seluruh daftar tugas.
* Mengurutkan tugas berdasarkan tenggat waktu dari yang paling dekat sampai yang jauh.
* Mencari tugas berdasarkan nama tugas.
* Menampilkan status atau sisa waktu menuju tenggat tugas.

Dengan adanya program ini, mahasiswa diharapkan lebih mudah mengelola daftar tugas dengan baik dan mengetahui tugas yang perlu segera diselesaikan.

## 5. Batasan Program
Program ini hanya berjalan melalui terminal menggunakan bahasa C. Data tugas dimasukkan secara manual oleh pengguna. Program tidak terhubung dengan WhtasApp, tidak bisa menjalankan fitur fitur yang tersedia di menu ketika program sedang ditutup, program tidak bisa melebihi Kapasitas yang ada dan telah diatur oleh pembuatnya

## 6. Rencana Data dan Algoritma
Data tugas akan disimpan menggunakan struct tugas dan array of struct dengan kapasitas maksimal 20 data. setiap tugas memiliki atribut nama tugas, mata kuliah, tanggal, bulan dan tahun pengumpulannya. Program juga menyediakan minimal 5 data contoh sebagai bukti uji coba pada program.

Didalam program ini terdapat beberapa fitur yang menggunakan metode yang diantaranya yaitu, Metode Sorting dan Metode Searching. 
* Sorting: Menggunakan algoritma Bubble Sort untuk mengurutkan tugas berdasarkan tanggal pengumpulan, dari yang paling dekat.
* Searching: Menggunakan Linear Search untuk mencari tugas berdasarkan nama tugas yang telah diinput. 

## 7. Kesimpulan
Mahasiswa seringkali lupa atau lalai dalam pengerjan tugas, banyak diantara mahasiswa itu sampai tidak mengerjakan tugasnya. Student Task and Reminder System membantu para mahasiswa yang merasa kesulitan ketika mencari tugas yang di WhatsApp atau mencari catatan tugas untuk melengkapi catatan tugas yang diberikan. program ini menyediakan beberapa fitur yang dapat memudahkan para mahasiswa untuk menambah dan menyimpan data tugas, menampilkan data tugas yang ada supaya mahasiswa mengetahui daftar tugas yang ada, menampilkan deadline secara berurutan yang telah diatur oleh program  berdasarkan tanggal, bulan dan tahun dari terdekat serta memberi jarak hari ke hari berdasarkan tenggat deadline tugasnya.

Saya berharap dengan membuat Student Task and Reminder System, mahasiswa akan lebih mudah mencari dan mengerjakannya secara efektif dan tidak terburu buur serta mengumpulkan deadline tugasnya secara tepat waktu.