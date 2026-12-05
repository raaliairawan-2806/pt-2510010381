# Rancangan Top-Down: Layanan Akun Sharing Digital

Rancangan ini dibuat sebelum `akun_sharing.cpp` ditulis; kode mengikuti bagan dan tabel fungsi di bawah ini.

## 1. Masalah dan pengguna

Admin layanan sharing akun digital melayani pelanggan satu per satu: pelanggan memilih paket langganan dan jumlah slot yang diambil, admin menghitung total tagihan, mencetak struk, dan sisa slot berkurang. Di akhir hari admin ingin tahu total pemasukan dan paket paling diminati. Pengguna: satu admin, di satu komputer, lewat terminal.

## 2. Data yang disimpan (larik sejajar, indeks yang sama = satu paket)

| Larik | Tipe | Isi | Berubah selama program? |
|---|---|---|---|
| `nama[MAKS_PAKET]` | `string` | nama paket langganan | tidak |
| `harga[MAKS_PAKET]` | `int` | harga per slot (rupiah) | tidak |
| `sisa[MAKS_PAKET]` | `int` | sisa slot tersedia | ya, berkurang saat diambil |
| `terambil[MAKS_PAKET]` | `int` | slot terjual sejak layanan dibuka | ya, bertambah saat diambil |
| `jumlah_paket` | `int` | banyaknya paket terpakai (5 dari daya tampung 10) | tidak |

## 3. Bagan hierarki

```
main
|- bacaBulat        (tingkat 2, dipakai juga oleh layaniPesanan)
|- tampilkanPaket   (tingkat 1)
|- layaniPesanan    (tingkat 1)
|   |- tampilkanPaket
|   |- bacaBulat
|   |- cetakStruk   (tingkat 2)
|- cetakRekap       (tingkat 1)
|   |- indeksTerlaris (tingkat 2)
```

## 4. Tabel fungsi

| Fungsi | Tugas (satu kalimat) | Parameter | Mengembalikan | Tahap |
|---|---|---|---|---|
| `main` | Menu utama berulang: lihat paket, layani pesanan, rekap, selesai | - | `0` | 1 |
| `bacaBulat(label, bawah, atas)` | Membaca bilangan bulat dalam rentang sampai sah | label, batas bawah, batas atas | `int` yang sah | 2 |
| `tampilkanPaket(nama, harga, sisa, jumlah)` | Mencetak daftar paket bernomor dengan harga per slot dan sisa slot | empat larik/jumlah, hanya dibaca (`const`) | `void` | 2 |
| `layaniPesanan(nama, harga, sisa, terambil, jumlah)` | Satu pelanggan: pilih paket berulang, struk, kurangi sisa slot, tambah terambil | `sisa` dan `terambil` diubah (tanpa `const`) | `void` | 3 |
| `cetakStruk(nama, harga, pesan, jumlah)` | Mencetak rincian slot yang diambil dan totalnya | tiga larik `const` dan jumlah | `int` total | 3 |
| `cetakRekap(nama, harga, terambil, jumlah)` | Mencetak penjualan tiap paket, total pemasukan, dan paket terlaris | tiga larik `const` dan jumlah | `void` | 2 |
| `indeksTerlaris(terambil, jumlah)` | Indeks paket dengan slot terambil terbanyak | larik `const` dan jumlah | `int` indeks | 2 |

## 5. Rencana tahap

1. Tahap 1 (kerangka): `main` lengkap, semua fungsi stub. Dibangun, dijalankan, menu bisa dipilih.
2. Tahap 2: `bacaBulat`, `tampilkanPaket`, `cetakRekap`, `indeksTerlaris`. Menu 1 dan 3 sudah benar.
3. Tahap 3: `layaniPesanan` dan `cetakStruk`. Semua menu bekerja; diuji dengan empat skenario di bawah.

## 6. Uji yang direncanakan

- Ambil 2 Spotify Sharing (15000) dan 3 Canva Pro (12000): struk 66000, sisa slot berkurang.
- Minta 10 slot saat sisa 4: ditolak; ambil 4 lalu minta lagi: "Slot ... habis.".
- Ketik `abc` pada nomor paket: ditolak, tidak ada perulangan tanpa akhir.
- Rekap: Spotify Sharing 2, Canva Pro 3, total 66000, terlaris Canva Pro.
