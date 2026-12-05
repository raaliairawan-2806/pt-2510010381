# P11 Perancangan Top-Down dan Penyempurnaan Bertahap

Folder kode Pertemuan 11 Pemrograman Terstruktur. Studi kasus kelas: Kasir Kantin Kampus, dirancang
dulu di kertas (`rancangan_kantin.md`) lalu dibangun dalam tiga tahap. Ketiga berkas tahap dibangun
dan dijalankan; yang berbeda hanya seberapa banyak fungsi yang sudah dirinci.

## Isi

| Berkas | Kegunaan |
|---|---|
| `rancangan_kantin.md` | Rancangan yang sudah terisi: masalah, data, bagan hierarki, tabel fungsi, rencana tahap, rencana uji |
| `kantin_tahap1.cpp` | Kerangka: `main` lengkap, enam fungsi masih stub (21 warning unused parameter) |
| `kantin_tahap2.cpp` | `bacaBulat`, `tampilkanMenu`, `cetakRekap`, `indeksTerlaris` dirinci; dua stub tersisa (9 warning) |
| `kantin_tahap3.cpp` | Lengkap, tanpa warning; `main` sama persis dengan tahap 1 |
| `contoh_masukan.txt` | Satu sesi kasir: lihat menu, dua pembeli (dengan masukan salah), rekap, selesai |
| `.vscode/`, `.gitignore` | Sama dengan pertemuan sebelumnya |

Tidak ada `_kunci`: praktikum pertemuan ini adalah studi kasus pilihan mahasiswa sendiri, bukan SiNilai.
Format rancangan kosong untuk diisi di kertas ada di `03_Modul/Format_Rancangan_Top_Down.docx`.

## Yang dikumpulkan mahasiswa

Folder `p11` di repository `pt-NPM` berisi `rancangan.md` (mengikuti format, boleh disalin dari
`rancangan_kantin.md` lalu diganti isinya) dan satu berkas `.cpp` program studi kasusnya.
Lihat Modul Pertemuan 11 bagian E.

## Deklarasi AI

Menggunakan **Antigravity (Gemini 4 Hydrogen)** untuk memeriksa dan menyelaraskan P11:

1. Memeriksa [akun_sharing.cpp](akun_sharing.cpp): mengompilasi dengan `-std=c++20 -Wall -Wextra -Wpedantic` (hasil bersih tanpa warning/error) dan menguji seluruh skenario menu, validasi input (`abc`, melebihi sisa slot, slot habis), struk, dan rekap pemasukan. Tidak ada kode C++ yang perlu diubah karena sudah benar.
2. Memperbaiki ketidaksesuaian kecil di [rancangan.md](rancangan.md) agar selaras dengan program:
   - Mengganti istilah `satu menu` menjadi `satu paket` pada bagian Data yang disimpan.
   - Memperbaiki indentasi `indeksTerlaris` pada Bagan hierarki agar berada di bawah `cetakRekap` (bukan langsung di bawah `main`).
   - Menyelaraskan teks uji `"slot penuh"` menjadi `"Slot ... habis."` sesuai keluaran program.