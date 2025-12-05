#include <iostream>
#include <limits>

using namespace std;

enum Hari {
    SENIN = 1,
    SELASA,
    RABU,
    KAMIS,
    JUMAT,
    SABTU,
    MINGGU
};

int main() {
    int angka;
    bool inputValid = false;

    do {
        cout << "========================================" << endl;
        cout << " Aplikasi Konverter Angka ke Hari (1-7) " << endl;
        cout << "========================================" << endl;
        cout << "Masukkan angka (1-7): ";

        if (!(cin >> angka)) {
            cout << "❌ Input Error: Hanya masukkan nilai angka!" << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (angka >= SENIN && angka <= MINGGU) {
            inputValid = true;
        } else {
            cout << "⚠️ Peringatan: Angka harus antara 1 dan 7. Coba lagi." << endl;
        }

    } while (!inputValid);

    cout << "\n--- HASIL KONVERSI ---" << endl;

    switch (angka) {
        case SENIN:
            cout << "✅ Hari yang dipilih adalah: Senin" << endl;
            break;
        case SELASA:
            cout << "✅ Hari yang dipilih adalah: Selasa" << endl;
            break;
        case RABU:
            cout << "✅ Hari yang dipilih adalah: Rabu" << endl;
            break;
        case KAMIS:
            cout << "✅ Hari yang dipilih adalah: Kamis" << endl;
            break;
        case JUMAT:
            cout << "✅ Hari yang dipilih adalah: Jumat" << endl;
            break;
        case SABTU:
            cout << "✅ Hari yang dipilih adalah: Sabtu" << endl;
            break;
        case MINGGU:
            cout << "✅ Hari yang dipilih adalah: Minggu" << endl;
            break;
    }

    cout << "----------------------" << endl;
    return 0;
}
