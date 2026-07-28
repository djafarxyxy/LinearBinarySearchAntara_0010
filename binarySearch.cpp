#include <iostream>
using namespace std;

// Variabel global untuk binary search
int element[10];    // Array maksimal 10 elemen
int nPanjang;       // Jumlah elemen yang dimasukkan
int X;              // Nilai yang dicari

// Fungsi untuk input data array
void input()
{
    while (true)
    {
        cout << "Masukkan banyaknya elemen pada array (maksimal 10) : ";
        cin >> nPanjang;
        if (nPanjang <= 10)
        {
            break;
        }
        else
        {
            cout << "\n[!] Jumlah elemen tidak boleh lebih dari 10. Silakan coba lagi: \n";
        }
    }
    cout << "\n";
    cout << "Masukkan Elemen Array\n";
    cout << "\n";
    for (int i = 0; i < nPanjang; i++)
    {
        cout << "Data ke_" << (i + 1) << " = ";
        cin >> element[i];
    }
}

// Algoritma Bubble Sort untuk mengurutkan array secara ascending
void bubbleSortArray()
{
    int pass = 1;
    do
    {
        for (int j = 0; j <= nPanjang - 1 - pass; j++)
        {
            if (element[j] > element[j + 1])
            {
                // Tukar posisi jika elemen sebelumnya lebih besar
                int temp = element[j];
                element[j] = element[j + 1];
                element[j + 1] = temp;
            }
        }
        pass++;
    }
    while (pass <= nPanjang - 1);
}

// Menampilkan array yang sudah diurutkan
void display()
{
    cout << "\n==============================\n";
    cout << "Elemen Array Setelah Diurutkan (Asc)\n";
    cout << "\n";
    for (int j = 0; j < nPanjang; j++)
    {
        cout << element[j];
        if (j < nPanjang - 1)
        {
            cout << " > ";
        }
    }
    cout << endl;
}

// Algoritma Binary Search dengan pendekatan divide and conquer
void binarySearch()
{
    char ulang;
    do
    {
        cout << "\n";
        cout << "Pencarian Binary Search\n";
        cout << "\n";
        cout << "Masukkan elemen yang ingin dicari: ";
        cin >> X;

        int low = 0;
        int high = nPanjang - 1;
        do
        {
            int mid = (low + high) / 2;     // Cari indeks tengah
            if (element[mid] == X)
            {
                cout << "\n[v] Elemen " << X << " ditemukan pada indeks " << mid << "\n";
                return;
            }
            if (X < element[mid])
            {
                high = mid - 1;             // Cari di bagian kiri
            }
            if (X > element[mid])
            {
                low = mid + 1;              // Cari di bagian kanan
            }
        }
        while (low <= high);

        if (low > high)
        {
            cout << "\n[x] Elemen " << X << " tidak ditemukan dalam array.\n";
        }

        cout << "\nIngin mencari lagi? (y/n) : ";
        cin >> ulang;
    }
    while (ulang == 'y' || ulang == 'Y');
}

int main()
{
    input();
    bubbleSortArray();
    display();
    binarySearch();
    return 0;
}
