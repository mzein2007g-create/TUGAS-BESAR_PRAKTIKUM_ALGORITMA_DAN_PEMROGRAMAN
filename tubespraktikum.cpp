/*
Nama   : Muhamad Zein Gumilar
NPM    : 4526210083
Kelas  : A
Lab    : Software Engineer
soal   : SI-penjualan toko-dengan inputan
Materi : Selection, Repetition, Array, Function, String, Insertion Sort Ascending
*/

// iostream buat input-output, string.h buat ngolah teks (strcpy, strcmp)
#include <iostream>
#include <string.h>
// Barangnya ada 5, jadi MZG_n diisi 5
#define MZG_n 5

using namespace std;

// Di sini data barangnya disimpan, nomor urut yang sama = barang yang sama
char MZG_nama[MZG_n][20] = {"Beras", "Minyak", "Gula", "Telur", "Kopi"};
int MZG_harga[MZG_n] = {14000, 18000, 16000, 28000, 12000};
int MZG_stok[MZG_n] = {100, 40, 50, 30, 80};

// Function ini buat nampilin daftar barang dalam bentuk tabel
void MZG_tampil() {
    int MZG_i;
    cout << "=========================================" << endl;
    cout << "|         DAFTAR BARANG TOKO ZEIN       |" << endl;
    cout << "=========================================" << endl;
    cout << "| No | Nama\t| Harga\t\t| Stok\t|" << endl;
    cout << "=========================================" << endl;
    // Diulangi yah sampai semua barang tampil
    for (MZG_i = 0; MZG_i < MZG_n; MZG_i++) {
        cout << "| " << MZG_i + 1 << "  | " 
             << MZG_nama[MZG_i] << "\t| " 
             << MZG_harga[MZG_i] << "\t\t| " 
             << MZG_stok[MZG_i] << "\t|" << endl;
    }
    cout << "=========================================" << endl;
}

// untuk mengitung dapat diskon berapa persen
// Belanja 100 ribu ke atas dapat 10%, 50 ribu ke atas 5%, di bawah itu belum dapat
int MZG_diskon(int MZG_total) {
    if (MZG_total >= 100000) {
        return 10;
    } else if (MZG_total >= 50000) {
        return 5;
    } else {
        return 0;
    }
}

// bagian buat beli barang
void MZG_beli() {
    int MZG_no, MZG_jml, MZG_total, MZG_disc, MZG_bayar;
    
    MZG_tampil();
    cout << "Nomor barang : ";
    cin >> MZG_no;

    // Cek dulu, nomor barangnya ada atau tidak (1 sampai 5)
    if (MZG_no < 1 || MZG_no > MZG_n) {
        cout << "Nomor barang salah" << endl;
    } else {
        cout << "Jumlah beli  : ";
        cin >> MZG_jml;

        // Cek juga jumlahnya, tidak boleh 0 dan tidak boleh lebih dari stok
        // Dikurang 1 karena array mulai hitungnya dari 0
        if (MZG_jml <= 0 || MZG_jml > MZG_stok[MZG_no - 1]) {
            cout << "Jumlah salah atau stok tidak cukup" << endl;
        } else {
            // Kalau aman, stok dikurangi lalu dihitung total, diskon, dan bayarnya
            MZG_stok[MZG_no - 1] = MZG_stok[MZG_no - 1] - MZG_jml;
            MZG_total = MZG_harga[MZG_no - 1] * MZG_jml;
            MZG_disc = MZG_diskon(MZG_total);
            MZG_bayar = MZG_total - (MZG_total * MZG_disc / 100);

            cout << endl;
            cout << "=========================================" << endl;
            // Terus struknya dicetak
            cout << "|            STRUK PEMBELIAN            |" << endl;
            cout << "=========================================" << endl;
            cout << "| Barang\t| Total\t| Diskon| Bayar\t|" << endl;
            cout << "=========================================" << endl;
            cout << "| " << MZG_nama[MZG_no - 1] << "\t| " 
                 << MZG_total << "\t| " 
                 << MZG_disc << "%\t| " 
                 << MZG_bayar << "\t|" << endl;
            cout << "=========================================" << endl;
        }
    }
}

// ngurutin harga dari yang termurah, pakai Insertion Sort
void MZG_urut() {
    int MZG_i, MZG_j, MZG_xharga, MZG_xstok;
    char MZG_xnama[20];

    // Mulai dari barang kedua, barang pertama dianggap sudah urut
    for (MZG_i = 1; MZG_i < MZG_n; MZG_i++) {
        // Barang yang mau dipindah disimpan dulu
        MZG_xharga = MZG_harga[MZG_i];
        MZG_xstok = MZG_stok[MZG_i];
        strcpy(MZG_xnama, MZG_nama[MZG_i]);
        MZG_j = MZG_i - 1;

        // Yang harganya lebih mahal digeser ke kanan
        // Nama sama stoknya ikut digeser biar tidak ketukar
        while (MZG_j >= 0 && MZG_harga[MZG_j] > MZG_xharga) {
            MZG_harga[MZG_j + 1] = MZG_harga[MZG_j];
            MZG_stok[MZG_j + 1] = MZG_stok[MZG_j];
            strcpy(MZG_nama[MZG_j + 1], MZG_nama[MZG_j]);
            MZG_j--;
        }
        // Barang yang disimpan tadi ditaruh di tempat yang pas
        MZG_harga[MZG_j + 1] = MZG_xharga;
        MZG_stok[MZG_j + 1] = MZG_xstok;
        strcpy(MZG_nama[MZG_j + 1], MZG_xnama);
    }
    cout << "Harga sudah diurutkan dari kecil ke besar" << endl;
    MZG_j;
	
	
	MZG_tampil();
}

// Ini buat nyari barang lewat namanya
void MZG_cari() {
    char MZG_cariNama[20];
    int MZG_i = 0;

    cout << "Nama barang yang dicari : ";
    cin >> MZG_cariNama;
    cout << endl;

    // Dicek satu-satu sampai ketemu atau barangnya habis
    // strcmp hasilnya 0 kalau dua nama itu sama persis
    while (MZG_i < MZG_n && strcmp(MZG_nama[MZG_i], MZG_cariNama) != 0) {
        MZG_i++;
    }

    // Kalau belum lewat dari jumlah barang, berarti ketemu
    if (MZG_i < MZG_n) 
	{
        cout << "=========================================" << endl;
        cout << "| No | Nama\t| Harga\t\t| Stok\t|" << endl;
        cout << "=========================================" << endl;
        cout << "| " << MZG_i + 1 << "  | " 
             << MZG_nama[MZG_i] << "\t| " 
             << MZG_harga[MZG_i] << "\t\t| " 
             << MZG_stok[MZG_i] << "\t|" << endl;
        cout << "=========================================" << endl;
    } else {
        cout << "Barang tidak ditemukan" << endl;
    }
}

// Program utamanya 
int main() {
    int MZG_pilih;

    // Menunya muncul terus sampai kita pilih 0
    do {
        cout << endl;
        cout << "=========================================" << endl;
        cout << "|               TOKO ZEIN               |" << endl;
        cout << "|      Sistem Informasi Penjualan       |" << endl;
        cout << "=========================================" << endl;
        cout << "| 1. Tampil Daftar Barang               |" << endl;
        cout << "| 2. Beli Barang                        |" << endl;
        cout << "| 3. Urutkan Harga                      |" << endl;
        cout << "| 4. Cari Barang                        |" << endl;
        cout << "| 0. Keluar                             |" << endl;
        cout << "=========================================" << endl;
        cout << "Pilih menu : ";
        cin >> MZG_pilih;
        cout << endl;

        // Sesuai nomor yang dipilih, function-nya dijalankan
        switch (MZG_pilih) 
		{
            case 1:
                MZG_tampil();
                break;
            case 2:
                MZG_beli();
                break;
            case 3:
                MZG_urut();
                break;
            case 4:
                MZG_cari();
                break;
            case 0:
                cout << "Terima kasih" << endl;
                break;
            default:
                cout << "Pilihan salah" << endl;
        }
    } while (MZG_pilih != 0);

    // Biar layarnya tidak langsung ketutup
    cin.get();
    cin.get();
}