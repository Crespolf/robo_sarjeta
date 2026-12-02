#include <Arduino.h>
#include "env.hpp"
#include "MOTORES/motores.hpp"
#include "SENSORES/sensores.hpp"
#include "BLUETOOTH/bluetooth.hpp"

bool roboAtivo = false;

void setup() {
  Serial.begin(115200);
  iniciarMotores();
  iniciarSensores();
  bluetoothSetup();
}

void loop() {
  bluetoothLoop(roboAtivo);

  if (roboAtivo) {
    float frente = calcularDistancia(TRIG_FRENTE, ECHO_FRENTE) - 0.8; // já compensa os 0.5 cm
    delay(15);
    float tras   = calcularDistancia(TRIG_TRAS, ECHO_TRAS);

    // vira para direita
    if (frente > 8.0) {
      controleMotores(115, 75);
    }
    // vira para a esquerda se muito perto da parede
    else if (frente < 3.5) {
      controleMotores(80, 110);
    }

    else if (frente > 5.5) {
      controleMotores(110, 80);
    }

    else {
      controleMotores(100, 100);
    }
  } 
  else {
    pararMotores();
  }

  delay(10);
}