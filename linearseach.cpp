#include <iostream>
using namespace std;

int arr[20];
int n;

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
        while (i < n)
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

void display()
{
    cout << "\nElemen array adalah : \n";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()
{
    input();
    display();
    linearSearch();
    return 0;
}
