#include <iostream>
using namespace std;

// Variabel global untuk linear search
int arr[20];    // Array maksimal 20 elemen
int n;          // Jumlah elemen yang dimasukkan

// Fungsi untuk input data array
void input()
{
    while (true)
    {
        cout << "Masukkan banyaknya elemen pada array (maksimal 20) : ";
        cin >> n;
        if (n > 0 && n <= 20)
        {
            break;
        }
        else
        {
            cout << "\nMinimum jumlah element adalah 1 dan Maksimum jumlah element adalah 20\n" << endl;
        }
    }

    cout << "\n=============================\n";
    cout << "Masukkan Elemen Array\n";
    cout << "=============================\n";
    for (int i = 0; i < n; i++)
    {
        cout << "<" << (i + 1) << "> = ";
        cin >> arr[i];
    }
}

// Menampilkan semua elemen array
void display()
{
    cout << "\nElemen array adalah : \n";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Algoritma Linear Search dengan pendekatan sequential
void linearSearch()
{
    char ch;
    int item;
    do
    {
        cout << "\nMasukkan elemen yang ingin dicari: ";
        cin >> item;

        int i = 0;
        bool found = false;
        while (i < n)                       // Cari satu per satu
        {
            if (arr[i] == item)
            {
                cout << "\n" << item << " ditemukan pada posisi ke " << (i + 1) << endl;
                found = true;
                break;
            }
            i++;
        }

        if (!found)
        {
            cout << "\n" << item << " tidak ditemukan dalam array\n";
        }

        cout << "\nApakah Anda ingin mencari lagi? (y/n) : ";
        cin >> ch;
    }
    while (ch == 'y' || ch == 'Y');
}

int main()
{
    input();        // Input data array
    display();      // Tampilkan array
    linearSearch(); // Cari elemen
    return 0;
}
