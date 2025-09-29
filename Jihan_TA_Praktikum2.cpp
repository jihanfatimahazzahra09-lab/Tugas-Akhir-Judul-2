#include <iostream>
#include <string>
using namespace std;

int main() {
    int n, pilihan;
    string arr[100];

    cout << "Masukkan jumlah nama yang diperlukan: ";
    cin >> n;
    cin.ignore(); 

    cout << "Masukkan nama-nama:\n";
    for (int i = 0; i < n; i++) {
        getline(cin, arr[i]);
    }

    cout << "\nMenu:\n";
    cout << "1. Urutkan nama dari A - Z\n";
    cout << "2. Urutkan nama dari Z - A\n";
    cout << "3. Keluar\n";
    cout << "Pilih menu (1-3): ";
    cin >> pilihan;

    switch (pilihan) {
        case 1: {
            for (int i = 1; i < n; i++) {
                string temp = arr[i];
                int j = i - 1;
                while (j >= 0 && arr[j] > temp) {
                    arr[j + 1] = arr[j];
                    j--;
                }
                arr[j + 1] = temp;
            }
            cout << "\nDaftar Nama Berdasarkan Abjad (A-Z):\n";
            for (int i = 0; i < n; i++) {
                cout << i + 1 << ". " << arr[i] << endl;
            }
            break;
        }
        case 2: {
            for (int i = 1; i < n; i++) {
                string temp = arr[i];
                int j = i - 1;
                while (j >= 0 && arr[j] < temp) { 
                    arr[j + 1] = arr[j];
                    j--;
                }
                arr[j + 1] = temp;
            }
            cout << "\nDaftar Nama Berdasarkan Abjad (Z-A):\n";
            for (int i = 0; i < n; i++) {
                cout << i + 1 << ". " << arr[i] << endl;
            }
            break;
        }
        case 3:
            cout << "Program selesai.\n";
            break;
        default:
            cout << "Pilihan tidak valid.\n";
    }
    return 0;
}
