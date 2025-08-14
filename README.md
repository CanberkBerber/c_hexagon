# C++ Hexagon Projesi

Bu proje, altıgen mimarisi kullanarak izleme verilerini işleyen ve gecikme hesaplamaları yapan bir C++ uygulamasıdır.

## Proje Yapısı

```mermaid
graph TD
    A[Application Layer] --> B[Domain Layer]
    B --> C[Infrastructure Layer]
    C --> D[ZeroMQ Adapter]
    B --> E[Track Data Processing]
    E --> F[Delay Calculation]
```

## Kurulum ve Derleme

1. CMake ile projeyi derleyin:
```bash
mkdir build
cd build
cmake ..
make
```

2. Dökümantasyon oluşturmak için:
```bash
doxygen
```

## API Referansı

Detaylı API dökümantasyonu için `docs/html/index.html` dosyasını açın.

## Katkıda Bulunma

1. Bu depoyu forklayın
2. Feature branch oluşturun (`git checkout -b feature/amazing-feature`)
3. Değişikliklerinizi commit edin (`git commit -m 'Add some amazing feature'`)
4. Branch'inizi push edin (`git push origin feature/amazing-feature`)
5. Pull Request açın
