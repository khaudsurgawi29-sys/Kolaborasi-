#include <iostream>
using namespace std;

int main() {
    string nama, tujuan, kelas;
    int pilihan, jumlah, harga, total;
    char ulang;

    do {
        nama = "";
        tujuan = "";
        kelas = "";
        pilihan = 0;
        jumlah = 0;
        harga = 0;
        total = 0;

        cout << "\n==============================" << endl;
        cout << "   SISTEM PEMESANAN TIKET BUS" << endl;
        cout << "==============================" << endl;

        cout << "Nama Penumpang : ";
        cin >> nama;

        cout << "\nPILIH TUJUAN BUS" << endl;
        cout << "1. Malang - Surabaya (Rp 35000)" << endl;
        cout << "2. Malang - Pasuruan  (Rp 20000)" << endl;
        cout << "3. Malang - Jombang  (Rp 25000)" << endl;

        cout << "Pilih tujuan (1-4): ";
        cin >> pilihan;

        if (pilihan == 1) {
            tujuan = "Malang - Surabaya";
            harga = 35000;
        }
        else if (pilihan == 2) {
            tujuan = "Malang - Pasuruan";
            harga = 20000;
        }
        else if (pilihan == 3) {
            tujuan = "Malang - Jombang";
            harga = 25000;
        }
        
        
        else {
            cout << "Tujuan tidak tersedia!" << endl;
            continue;
        }

        cout << "\nPILIH KELAS BUS" << endl;
        cout << "1. Ekonomi" << endl;
        cout << "2. Bisnis" << endl;
        cout << "3. Eksekutif" << endl;

        cout << "Pilih kelas (1-3): ";
        cin >> pilihan;

        if (pilihan == 1) {
            kelas = "Ekonomi";
        }
        else if (pilihan == 2) {
            kelas = "Bisnis";
            harga = harga + 50000;
        }
        else if (pilihan == 3) {
            kelas = "Eksekutif";
            harga = harga + 100000;
        }
        else {
            cout << "Kelas tidak tersedia!" << endl;
            continue;
        }

        cout << "\nJumlah Tiket: ";
        cin >> jumlah;

        if (jumlah <= 0) {
            cout << "Jumlah tiket tidak valid!" << endl;
            continue;
        }

        total = harga * jumlah;

        cout << "\n================================" << endl;
        cout << "       STRUK PEMESANAN" << endl;
        cout << "================================" << endl;
        cout << "Nama Penumpang : " << nama << endl;
        cout << "Tujuan         : " << tujuan << endl;
        cout << "Kelas Bus      : " << kelas << endl;
        cout << "Harga Tiket    : Rp " << harga << endl;
        cout << "Jumlah Tiket   : " << jumlah << endl;
        cout << "Total Bayar    : Rp " << total << endl;
        cout << "================================" << endl;

        cout << "\nBuat pesanan baru? (y/n): ";
        cin >> ulang;

    } while (ulang == 'y' || ulang == 'Y');

    cout << "\nTerima kasih telah memesan tiket!" << endl;

    return 0;
}
