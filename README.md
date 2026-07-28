# LinearBinarySearchAntara_0010

Perbandingan algoritma pencarian **Binary Search** dan **Linear Search** menggunakan C++.

## Deskripsi

Program ini mendemonstrasikan dua algoritma pencarian fundamental dalam pemrograman:

### Binary Search (`binarySearch.cpp`)
- Array diurutkan terlebih dahulu menggunakan **Bubble Sort** (ascending)
- Mencari elemen dengan metode **divide and conquer** — membagi array menjadi dua bagian setiap iterasi
- Kompleksitas: O(log n)
- **Syarat:** Data harus terurut

### Linear Search (`linearseach.cpp`)
- Mencari elemen satu per satu dari indeks pertama hingga terakhir
- Kompleksitas: O(n)
- **Syarat:** Tidak perlu data terurut

## Cara Menjalankan

### Binary Search
```bash
g++ binarySearch.cpp -o binarySearch.exe
./binarySearch.exe
```

### Linear Search
```bash
g++ linearseach.cpp -o linearseach.exe
./linearseach.exe
```

## Contoh Output

### Binary Search
```
Masukkan banyaknya elemen pada array (maksimal 10) : 5
Data ke_1 = 10
Data ke_2 = 20
Data ke_3 = 30
Data ke_4 = 40
Data ke_5 = 50

==============================
Elemen Array Setelah Diurutkan (Asc)
10 > 20 > 30 > 40 > 50

Pencarian Binary Search
Masukkan elemen yang ingin dicari: 20
[v] Elemen 20 ditemukan pada indeks 1
```

### Linear Search
```
Masukkan banyaknya elemen pada array (maksimal 20) : 5
<1> = 10
<2> = 20
<3> = 30
<4> = 40
<5> = 50

Elemen array adalah :
10 20 30 40 50

Masukkan elemen yang ingin dicari: 20
20 ditemukan pada posisi ke 2
```

## Author
- **Nama:** Djafarxyxy
- **Mata Kuliah:** Algoritma Pemrograman
