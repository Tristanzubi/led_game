
#include <Arduino.h>

int ledBpin = 4;
int ledRpin = 5;
int ledVpin = 10;
int buttonBpin = 2;
int buttonRpin = 7;
int buttonVpin = 12;

int tempsPoint = 150;
int tempsLong = 300;

byte leds = 0;

int compteurB = 0;
int compteurV = 0;



void setup() {
  // put your setup code here, to run once:

  pinMode(ledBpin, OUTPUT);
  pinMode(ledRpin, OUTPUT);
  pinMode(ledVpin, OUTPUT);
  pinMode(buttonBpin, INPUT_PULLUP);
  pinMode(buttonRpin, INPUT_PULLUP);
  pinMode(buttonVpin, INPUT_PULLUP);

  Serial.begin(9600);
}



void loop() {

  if (digitalRead(buttonBpin) == LOW && digitalRead(buttonRpin) == LOW) {
    compteurB = 0;
    compteurV = 0;
    Serial.println("Compteurs réinitialisés!");
  }

  if (digitalRead(buttonRpin) == LOW) {
    digitalWrite(ledBpin, LOW);
    digitalWrite(ledRpin, LOW);
    digitalWrite(ledVpin, LOW);
    delay(random(1000, 3000));


    if ((digitalRead(buttonBpin) == LOW) && (digitalRead(ledBpin) == LOW) && (digitalRead(ledRpin) == LOW)) {
      compteurB -= 5;
      Serial.print("Bleu: Tricheur, -5 points");

    } else if (digitalRead(buttonVpin) == LOW && digitalRead(ledVpin) == LOW && digitalRead(ledRpin) == LOW) {
      compteurV -= 5;
      Serial.print("Vert: Tricheur, -5 points");
    }


    digitalWrite(ledRpin, HIGH);
  }

  if (digitalRead(buttonBpin) == LOW) {
    digitalWrite(ledBpin, HIGH);
    digitalWrite(ledRpin, LOW);
    digitalWrite(ledVpin, LOW);
    compteurB++;
    Serial.print("Bleu: ");
    Serial.println(compteurB);
    delay(200);

  } else if (digitalRead(buttonVpin) == LOW) {
    digitalWrite(ledVpin, HIGH);
    digitalWrite(ledRpin, LOW);
    digitalWrite(ledBpin, LOW);
    compteurV++;
    Serial.print("Vert: ");
    Serial.println(compteurV);
    delay(200);
  }






  // put your main code here, to run repeatedly:
  /* digitalWrite(ledBpin, !digitalRead(buttonBpin));
  digitalWrite(ledRpin, !digitalRead(buttonRpin));
  digitalWrite(ledVpin, !digitalRead(buttonVpin));*/
}