# Sistem Informasi Penjualan Toko Zein

Program penjualan toko sederhana berbasis C++ (dengan inputan), dibuat untuk Tugas Besar Algoritma dan Pemrograman.

## Penerapan Materi

| Materi | Penerapan pada Program | Bagian Kode |
|---|---|---|
| Selection | `if` untuk diskon dan validasi input, `switch` untuk menu | `MZG_diskon`, `MZG_beli`, `MZG_cari`, `main` |
| Repetition | `for` menampilkan dan mengurutkan barang, `while` menggeser dan mencari data, `do-while` mengulang menu | `MZG_tampil`, `MZG_urut`, `MZG_cari`, `main` |
| Array | Menyimpan nama, harga, dan stok 5 barang | `MZG_nama`, `MZG_harga`, `MZG_stok` |
| Function | Program dibagi per tugas | `MZG_tampil`, `MZG_diskon`, `MZG_beli`, `MZG_urut`, `MZG_cari` |
| String | `strcpy` menyalin nama, `strcmp` membandingkan nama | `MZG_urut`, `MZG_cari` |
| Insertion Sort (Ascending) | Mengurutkan harga dari termurah ke termahal | `MZG_urut` |

## Alur Menu

Menu utama terus muncul sampai pengguna memilih **0**.

| Pilihan | Menu | Alur |
|:---:|---|---|
| 1 | Tampil Daftar Barang | Menampilkan nomor, nama, harga, dan stok |
| 2 | Beli Barang | Tampil daftar → pilih nomor → isi jumlah → cek stok → hitung diskon → cetak struk |
| 3 | Urutkan Harga | Urutkan dengan Insertion Sort → tampilkan daftar |
| 4 | Cari Barang | Ketik nama → cari → tampilkan data atau pesan tidak ditemukan |
| 0 | Keluar | Tampilkan "Terima kasih" dan program selesai |

## Contoh Data Barang

| No | Nama | Harga | Stok |
|:---:|---|---:|---:|
| 1 | Beras | Rp14.000 | 100 |
| 2 | Minyak | Rp18.000 | 40 |
| 3 | Gula | Rp16.000 | 50 |
| 4 | Telur | Rp28.000 | 30 |
| 5 | Kopi | Rp12.000 | 80 |

## Ketentuan Diskon

| Total Belanja | Diskon |
|---|:---:|
| Rp100.000 ke atas | 10% |
| Rp50.000 sampai di bawah Rp100.000 | 5% |
| Di bawah Rp50.000 | 0% |

## Contoh Pembelian

| Barang | Jumlah | Total | Diskon | Bayar |
|---|:---:|---:|:---:|---:|
| Beras | 8 | Rp112.000 | 10% | Rp100.800 |
| Minyak | 3 | Rp54.000 | 5% | Rp51.300 |
| Kopi | 2 | Rp24.000 | 0% | Rp24.000 |

## Cara Menjalankan

```bash
g++ tubespraktikum.cpp -o tubespraktikum
./tubespraktikum
```

## Pembuat

Muhamad Zein Gumilar (4526210083), Kelas A,Lab:Software Engineer
