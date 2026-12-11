# 01 - Refleks Oyunu

**Tarih:** 
**Durum:** Başlanmadı

## Ne yapıyor?

İki kişilik "kim daha hızlı" oyunu. Ortadaki LED rastgele bir anda yanar ve buzzer öter.
Butonuna ilk basan oyuncunun LED'i yanar ve bir puan alır. LED yanmadan önce basan
"erken başladı" sayılır ve puan rakibe gider. Skor Seri Monitör'de görünür.

## Malzemeler

| Parça | Adet |
|-------|------|
| Arduino UNO + USB kablo | 1 |
| Breadboard | 1 |
| Buton | 2 |
| Kırmızı LED (oyuncu 1) | 1 |
| Mavi LED (oyuncu 2) | 1 |
| Yeşil LED ("bas!" ışığı) | 1 |
| 220Ω direnç | 3 |
| Aktif buzzer | 1 |
| Jumper kablo | ~10 |

## Bağlantılar

| Parça | Arduino pini | Not |
|-------|--------------|-----|
| Oyuncu 1 butonu | 2 | Butonun diğer ucu GND'ye |
| Oyuncu 2 butonu | 3 | Butonun diğer ucu GND'ye |
| Buzzer (+) | 7 | Buzzer (-) GND'ye |
| Kırmızı LED (uzun bacak) | 8 | Kısa bacak 220Ω üzerinden GND'ye |
| Mavi LED (uzun bacak) | 9 | Kısa bacak 220Ω üzerinden GND'ye |
| Yeşil LED (uzun bacak) | 12 | Kısa bacak 220Ω üzerinden GND'ye |

İpuçları:
- LED'in **uzun bacağı artı (+)** taraftır. Ters takarsan yanmaz ama bozulmaz.
- Butonlarda direnç gerekmiyor, çünkü kodda Arduino'nun iç direncini (`INPUT_PULLUP`) kullanıyoruz.
  Bu yüzden butona basınca pin `LOW` okur.
- Butonu breadboard'un ortasındaki boşluğun üzerine yerleştir. Çapraz bacakları kullanırsan kesin doğru bağlanır.

## Kod

`refleks_oyunu/refleks_oyunu.ino` dosyasını Arduino IDE ile aç ve yükle.
Sonra **Araçlar > Seri Port Ekranı**'nı aç (9600 baud) ve skoru izle.

## Nasıl çalışıyor?

(Projeyi bitirince kendi cümlelerinle yaz.)

## Sorunlar ve çözümler

- 

## Ne öğrendim?

- 

## Geliştirme fikirleri

- Skoru 7 segment ekranda göster.
- 5 puana ilk ulaşan kazansın, kazanana küçük bir melodi çalsın.
- Tepki süresini milisaniye olarak ölç ve en iyi rekoru sakla.
