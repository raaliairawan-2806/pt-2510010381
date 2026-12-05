// Layanan Sharing Akun Digital, tahap 2: bacaBulat, tampilkanPaket, cetakRekap, dan indeksTerlaris
// sudah dirinci; layaniPesanan dan cetakStruk masih stub. main tidak berubah sedikit pun dari tahap 1.
#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

const int MAKS_PAKET = 10;

// Tingkat 1: tiga sub-masalah yang dipanggil main
void tampilkanPaket(const string nama[], const int harga[], const int sisa[], int jumlah);
void layaniPesanan(const string nama[], const int harga[], int sisa[], int terambil[], int jumlah);
void cetakRekap(const string nama[], const int harga[], const int terambil[], int jumlah);
// Tingkat 2: pembantu yang dipakai oleh tingkat 1 (bacaBulat juga dipakai main)
int bacaBulat(string label, int bawah, int atas);
int cetakStruk(const string nama[], const int harga[], const int pesan[], int jumlah);
int indeksTerlaris(const int terambil[], int jumlah);

int main() {
    string nama[MAKS_PAKET] = {
        "Spotify Sharing",
        "Netflix Sharing",
        "YouTube Premium",
        "Canva Pro",
        "CapCut Pro"
    };
    int harga[MAKS_PAKET] = {15000, 28000, 18000, 12000, 14000};
    int sisa[MAKS_PAKET] = {6, 4, 8, 5, 7};
    int terambil[MAKS_PAKET] = {};
    int jumlah_paket = 5;

    int pilihan = 0;
    do {
        cout << "\n=== Layanan Sharing Akun Digital ===\n";
        cout << "1. Lihat paket\n";
        cout << "2. Layani pesanan\n";
        cout << "3. Rekap pemasukan\n";
        cout << "0. Selesai\n";
        pilihan = bacaBulat("Pilihan", 0, 3);

        switch (pilihan) {
            case 1:
                tampilkanPaket(nama, harga, sisa, jumlah_paket);
                break;
            case 2:
                layaniPesanan(nama, harga, sisa, terambil, jumlah_paket);
                break;
            case 3:
                cetakRekap(nama, harga, terambil, jumlah_paket);
                break;
            default:
                cout << "Layanan ditutup. Terima kasih.\n";
        }
    } while (pilihan != 0);
    return 0;
}

// Mencetak daftar paket bernomor 1 sampai jumlah beserta harga per slot dan sisa slot.
void tampilkanPaket(const string nama[], const int harga[], const int sisa[], int jumlah) {
    cout << "\nNo  Paket            Harga  Sisa\n";
    for (int i = 0; i < jumlah; i++) {
        cout << setw(2) << i + 1 << "  " << left << setw(15) << nama[i]
             << right << setw(7) << harga[i] << setw(6) << sisa[i] << "\n";
    }
}

// Pengganti sementara (stub): cukup memberi tahu bahwa ia dipanggil.
void layaniPesanan(const string nama[], const int harga[], int sisa[], int terambil[], int jumlah) {
    cout << "[belum dirinci] layaniPesanan\n";
}

// Rekap seluruh slot terambil sejak layanan dibuka, termasuk paket terlaris.
void cetakRekap(const string nama[], const int harga[], const int terambil[], int jumlah) {
    int total = 0;
    int slot = 0;
    cout << "\n--- Rekap Pemasukan ---\n";
    for (int i = 0; i < jumlah; i++) {
        if (terambil[i] > 0) {
            int sub = terambil[i] * harga[i];
            cout << left << setw(15) << nama[i] << right << setw(4) << terambil[i]
                 << " x " << setw(6) << harga[i] << " = " << setw(7) << sub << "\n";
            total += sub;
            slot += terambil[i];
        }
    }
    cout << "Total pemasukan : " << total << "\n";
    if (slot > 0) {
        int t = indeksTerlaris(terambil, jumlah);
        cout << "Terlaris        : " << nama[t] << " (" << terambil[t] << " slot)\n";
    } else {
        cout << "Belum ada penjualan.\n";
    }
}

// Pembacaan aman bilangan bulat dalam rentang bawah..atas.
int bacaBulat(string label, int bawah, int atas) {
    int n = 0;
    cout << label << ": ";
    cin >> n;
    while (cin.fail() || n < bawah || n > atas) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Harus bilangan bulat " << bawah << " sampai " << atas << ". " << label << ": ";
        cin >> n;
    }
    return n;
}

// Pengganti sementara (stub): cukup memberi tahu bahwa ia dipanggil.
int cetakStruk(const string nama[], const int harga[], const int pesan[], int jumlah) {
    cout << "[belum dirinci] cetakStruk\n";
    return 0;
}

// Indeks paket dengan slot terambil terbanyak.
int indeksTerlaris(const int terambil[], int jumlah) {
    int terlaris = 0;
    for (int i = 1; i < jumlah; i++) {
        if (terambil[i] > terambil[terlaris]) {
            terlaris = i;
        }
    }
    return terlaris;
}