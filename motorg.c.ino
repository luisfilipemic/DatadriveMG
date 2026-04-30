// Bancada de Controle de velocidade: Motor-Gerador
// UFPA - Campus Tucuruí

#define pinoAD     A0
#define pinoPWM    7
#define pinoSent1  8
#define pinoSent2  9

int valorAD = 0;
int valorPWM = 0;

void setup() {
  pinMode(pinoSent1, OUTPUT);
  pinMode(pinoSent2, OUTPUT);
  pinMode(pinoPWM, OUTPUT);
  Serial.begin(115200);
  Serial.setTimeout(5);
}

void loop()  {
  if (Serial.available() > 0) {
    valorPWM = Serial.parseInt();
    digitalWrite(pinoSent1, LOW);
    digitalWrite(pinoSent2, HIGH);
    analogWrite(pinoPWM, valorPWM);
    valorAD = analogRead(pinoAD);
    Serial.println(valorAD*5./1023.);
  }
}
