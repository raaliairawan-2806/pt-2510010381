// Layanan Sharing Akun Digital, tahap 1 (kerangka): main sudah lengkap sesuai rancangan, semua fungsi
// masih pengganti sementara (stub) yang hanya mencetak namanya. Program ini dibangun dan dijalankan:
// menunya sudah bisa dipakai walau belum mengerjakan apa-apa. Warning unused parameter pada stub
// adalah ukuran kemajuan: hilang satu per satu ketika fungsi dirinci.
#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

const int MAKS_PAKET = 10;

// Tingkat 1: sub-masalah utama yang dipanggil main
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

// Pengganti sementara (stub): cukup memberi tahu bahwa ia dipanggil.
void tampilkanPaket(const string nama[], const int harga[], const int sisa[], int jumlah) {
    cout << "[belum dirinci] tampilkanPaket\n";
}

// Pengganti sementara (stub): cukup memberi tahu bahwa ia dipanggil.
void layaniPesanan(const string nama[], const int harga[], int sisa[], int terambil[], int jumlah) {
    cout << "[belum dirinci] layaniPesanan\n";
}

// Pengganti sementara (stub): cukup memberi tahu bahwa ia dipanggil.
void cetakRekap(const string nama[], const int harga[], const int terambil[], int jumlah) {
    cout << "[belum dirinci] cetakRekap\n";
}

// Pengganti sementara: membaca tanpa validasi dulu; validasinya dirinci pada tahap berikutnya.
int bacaBulat(string label, int bawah, int atas) {
    int n = 0;
    cout << label << ": ";
    cin >> n;
    return n;
}

// Pengganti sementara (stub): cukup memberi tahu bahwa ia dipanggil.
int cetakStruk(const string nama[], const int harga[], const int pesan[], int jumlah) {
    cout << "[belum dirinci] cetakStruk\n";
    return 0;
}

// Pengganti sementara (stub): cukup memberi tahu bahwa ia dipanggil.
int indeksTerlaris(const int terambil[], int jumlah) {
    cout << "[belum dirinci] indeksTerlaris\n";
    return 0;
}