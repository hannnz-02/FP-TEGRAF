# FP-TEGRAF

## Cara Penggunaan Subsec

1. Jalankan program menggunakan compiler C++.
2. Masukkan jumlah elemen array.
3. Masukkan elemen-elemen array yang ingin diproses.
4. Program akan mencari subsequence meningkat terpanjang menggunakan algoritma Dynamic Programming.

### Contoh Input

```text
Masukkan jumlah elemen: 8
Masukkan elemen array:
10 22 9 33 21 50 41 60
```

### Output

```text
Panjang subsequence terpanjang: 5
Subsequence: 10 22 33 50 60
```

Program menampilkan panjang dan elemen dari subsequence meningkat terpanjang tanpa mengubah urutan elemen pada array asli.

## Cara Penggunaan Catur

1. Jalankan program menggunakan compiler C++.
2. Pilih jenis perjalanan:
   - `1` untuk Open Tour (posisi akhir bebas).
   - `2` untuk Closed Tour (posisi akhir harus dapat kembali ke posisi awal).
3. Masukkan posisi awal kuda dalam format baris dan kolom (1–8).

### Contoh Input

```text
=== KNIGHT'S TOUR ===
1. Open Tour
2. Closed Tour
Pilih jenis perjalanan: 2
Masukkan posisi awal kuda (baris kolom): 8 2
```

### Output

Jika solusi ditemukan, program menampilkan:
- Jenis perjalanan (Open Tour atau Closed Tour).
- Papan catur dengan nomor urutan kunjungan 1–64.
- Rute perjalanan kuda dalam bentuk koordinat.

Program menggunakan algoritma **Backtracking** dengan optimasi **Warnsdorff's Rule** untuk mencari rute perjalanan kuda pada papan catur 8 × 8.
