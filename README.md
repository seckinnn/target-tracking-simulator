# Target Tracking Simulator 2d

Bu proje, **C++ ve Eigen kütüphanesi** kullanılarak basit bir hedef takip simülatörü içerir.  
Proje, bir hedefin hareketini simüle eder ve gürültü eklenmiş radar ölçümleri üretir. Ayrıca Kalman filtresi ile hedefin izlenmesini sağlar.

## Özellikler

- Hedef pozisyon simülasyonu
- Gürültülü radar ölçümleri
- Kalman filtresi ile tahmin ve izleme
- CMake ile platform bağımsız derleme

## Gereksinimler

- C++17 uyumlu derleyici (MSVC, GCC veya Clang)
- [Eigen 5.0.0](https://gitlab.com/libeigen/eigen) kütüphanesi
- CMake 3.20 veya üstü

## Kurulum ve Derleme

```bash
git clone <repo-url>
cd target-tracking-simulator

mkdir build
cd build

cmake ..

cmake --build . --config Release

./Release/target_tracker.exe  # Windows için