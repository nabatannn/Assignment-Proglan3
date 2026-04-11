1. main.cpp 

![main.cpp](/img/image1.png)
![main.cpp](/img/image2.png)

Kode C++ tersebut merupakan bagian utama dari sebuah program simulasi geometri yang berfungsi untuk mengklasifikasikan jenis segitiga berdasarkan koordinat titik-titik penyusunnya. Program dimulai dengan menyertakan pustaka standar seperti iostream, vector, dan math.h, serta berkas header kustom point2d.hpp dan triangles.hpp untuk mengelola objek titik dan segitiga dalam namespace sim. Di dalam fungsi main, program meminta input jumlah segitiga ($N$), lalu menggunakan struktur perulangan untuk membaca tiga koordinat (x, y, z) bagi setiap titik yang kemudian disimpan ke dalam objek Triangle dan dimasukkan ke dalam sebuah vector. Terakhir, program melakukan iterasi melalui seluruh data segitiga yang terkumpul untuk memanggil fungsi TriangleType(), yang bertugas menganalisis panjang sisi-sisinya guna menentukan apakah segitiga tersebut termasuk kategori sama sisi, sama kaki, siku-siku, atau sembarangode C++ tersebut merupakan bagian utama dari sebuah program simulasi geometri yang berfungsi untuk mengklasifikasikan jenis segitiga berdasarkan koordinat titik-titik penyusunnya. Program dimulai dengan menyertakan pustaka standar seperti iostream, vector, dan math.h, serta berkas header kustom point2d.hpp dan triangles.hpp untuk mengelola objek titik dan segitiga dalam namespace sim. Di dalam fungsi main, program meminta input jumlah segitiga ($N$), lalu menggunakan struktur perulangan untuk membaca tiga koordinat (x, y, z) bagi setiap titik yang kemudian disimpan ke dalam objek Triangle dan dimasukkan ke dalam sebuah vector. Program melakukan iterasi melalui seluruh data segitiga yang terkumpul untuk memanggil fungsi TriangleType(), yang bertugas menganalisis panjang sisi-sisinya guna menentukan apakah segitiga tersebut termasuk kategori sama sisi, sama kaki, siku-siku, atau sembarang


2. point2d.cpp

![point2d.cpp](/img/image3.png)
![point2d.cpp](/img/image4.png)

Kode C++ tersebut merupakan implementasi dari metode-metode dalam kelas Point2D yang berfungsi untuk memanipulasi titik koordinat tiga dimensi (x, y, z). Program ini mendefinisikan dua jenis konstruktor, yaitu konstruktor default yang menginisialisasi semua koordinat ke angka nol dan konstruktor parameter yang menerima nilai input bertipe float untuk menetapkan posisi titik secara spesifik. Selain konstruktor, bagian utama dari kode ini adalah penggunaan operator overloading untuk simbol tambah (+), kurang (-), dan kali (*), yang memungkinkan operasi aritmatika dilakukan langsung antar objek Point2D dengan cara menjumlahkan, mengurangkan, atau mengalikan masing-masing komponen koordinatnya secara berpasangan. Hasil dari setiap operasi tersebut dikembalikan dalam bentuk objek Point2D baru melalui variabel out, sehingga memudahkan manipulasi data geometri dalam tingkat abstraksi yang lebih tinggi

3. point2d.hpp

![point2d.hpp](/img/image5.png)

Potongan kode tersebut merupakan definisi header file untuk kelas Point2D dalam bahasa C++ yang menggunakan konsep enkapsulasi untuk mengelola data titik koordinat tiga dimensi. Kelas ini melindungi data internalnya dengan menempatkan variabel _x, _y, dan _z dalam akses private, namun tetap menyediakan akses melalui metode public berupa fungsi getter untuk mengambil nilai dan fungsi setter untuk mengubah nilai secara inline. Selain menyediakan dua jenis konstruktor untuk inisialisasi objek, kode ini juga menyertakan prototipe untuk operator overloading (tambah, kurang, dan kali) serta menggunakan include guard (#ifndef, #define, #endif) guna mencegah pendefinisian ganda saat berkas diikutsertakan dalam berbagai bagian proyek

4. triangles.cpp

![triangles.cpp](/img/image6.png)
![triangles.cpp](/img/image7.png)

Kode C++ ini mengimplementasikan logika penentuan jenis segitiga di dalam metode TriangleType pada kelas Triangle yang berada dalam namespace sim. Proses diawali dengan menghitung panjang ketiga sisi segitiga ($s1, s2, s3$) menggunakan rumus jarak Euclidean tiga dimensi melalui fungsi lambda dist, yang kemudian disimpan ke dalam sebuah vector dan diurutkan untuk memudahkan pengecekan. Untuk mengatasi ketidaktelitian angka mengambang (floating point), program menggunakan nilai toleransi EPS ($1e-4$) saat membandingkan panjang sisi menggunakan fungsi abs. Logika klasifikasi dilakukan secara bertingkat : 
pertama memeriksa apakah ketiga sisi sama (sama sisi), kemudian apakah minimal dua sisi sama (sama kaki), lalu menggunakan teorema Pythagoras pada sisi yang telah diurutkan untuk mendeteksi sudut 90^\circ (siku-siku), dan jika tidak memenuhi kriteria tersebut maka dikategorikan sebagai segitiga sembarang

5. triangles.hpp

![triangles.hpp](/img/image8.png)

Potongan kode tersebut merupakan definisi header file untuk kelas Triangle di dalam namespace sim yang berfungsi sebagai representasi objek segitiga berbasis koordinat tiga dimensi. Dengan mengandalkan objek Point2D (yang diimpor dari point2d.hpp) sebagai penyusun tiga titik sudutnya (_t1, _t2, _t3), kelas ini menerapkan prinsip enkapsulasi melalui akses private pada data anggotanya. Struktur kelas mencakup dua jenis konstruktor untuk inisialisasi, serta rangkaian metode public yang terdiri dari fungsi setter untuk mengubah koordinat sudut, fungsi getter konstanta untuk mengambil data tanpa memodifikasinya, dan metode TriangleType() yang disiapkan untuk menganalisis klasifikasi bentuk segitiga. Seluruh definisi ini dibungkus menggunakan include guard (#ifndef, #define, #endif) untuk memastikan integritas kompilasi saat berkas digunakan dalam proyek yang lebih besar