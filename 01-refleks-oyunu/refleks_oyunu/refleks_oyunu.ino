// Refleks Oyunu - iki kişilik "kim daha hızlı" oyunu
// Yeşil LED yanınca butonuna ilk basan kazanır.

const int BUTON1 = 2;
const int BUTON2 = 3;
const int BUZZER = 7;
const int LED1 = 8;    // oyuncu 1 (kırmızı)
const int LED2 = 9;    // oyuncu 2 (mavi)
const int LED_BAS = 12; // "bas!" ışığı (yeşil)

int skor1 = 0;
int skor2 = 0;

void setup() {
  pinMode(BUTON1, INPUT_PULLUP);
  pinMode(BUTON2, INPUT_PULLUP);
  pinMode(BUZZER, OUTPUT);
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED_BAS, OUTPUT);

  Serial.begin(9600);
  randomSeed(analogRead(A0)); // boş pindeki gürültüyle her seferinde farklı rastgelelik
  Serial.println("Refleks Oyunu basliyor!");
}

bool basildi(int pin) {
  return digitalRead(pin) == LOW; // INPUT_PULLUP: basılınca LOW
}

void kazanan(int oyuncu, const char* sebep) {
  digitalWrite(LED_BAS, LOW);
  int led = (oyuncu == 1) ? LED1 : LED2;
  if (oyuncu == 1) skor1++; else skor2++;

  Serial.print("Oyuncu ");
  Serial.print(oyuncu);
  Serial.print(" kazandi (");
  Serial.print(sebep);
  Serial.print(")  Skor: ");
  Serial.print(skor1);
  Serial.print(" - ");
  Serial.println(skor2);

  // Kazananın LED'i 3 kez yanıp söner
  for (int i = 0; i < 3; i++) {
    digitalWrite(led, HIGH);
    delay(250);
    digitalWrite(led, LOW);
    delay(250);
  }

  // Butonlar bırakılana kadar bekle
  while (basildi(BUTON1) || basildi(BUTON2)) {}
  delay(1000);
}

void loop() {
  Serial.println("Hazir ol...");
  unsigned long bekleme = random(2000, 5000); // 2-5 saniye arası rastgele
  unsigned long baslangic = millis();

  // Bekleme süresince erken basan kaybeder
  while (millis() - baslangic < bekleme) {
    if (basildi(BUTON1)) { kazanan(2, "oyuncu 1 erken basti"); return; }
    if (basildi(BUTON2)) { kazanan(1, "oyuncu 2 erken basti"); return; }
  }

  // Bas!
  digitalWrite(LED_BAS, HIGH);
  digitalWrite(BUZZER, HIGH);
  delay(200);
  digitalWrite(BUZZER, LOW);
  unsigned long isikZamani = millis();

  while (true) {
    if (basildi(BUTON1)) {
      Serial.print("Tepki suresi: "); Serial.print(millis() - isikZamani); Serial.println(" ms");
      kazanan(1, "daha hizli");
      return;
    }
    if (basildi(BUTON2)) {
      Serial.print("Tepki suresi: "); Serial.print(millis() - isikZamani); Serial.println(" ms");
      kazanan(2, "daha hizli");
      return;
    }
  }
}
