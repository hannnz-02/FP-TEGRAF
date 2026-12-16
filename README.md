# FP-TEGRAF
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
