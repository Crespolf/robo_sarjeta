#include "Arduino.h"
#include "env.hpp"

#include "motores.hpp"

const float FATOR_ESQ = 0.88; 
const float FATOR_DIR = 1.0;


void iniciarMotores() 
{
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(ENA, OUTPUT);

  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  pinMode(ENB, OUTPUT);

  pararMotores();
}

void pararMotores() 
{
  analogWrite(ENA, 0);
  analogWrite(ENB, 0);

  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}


// void controleMotores(int velEsq, int velDir)
// {
//   velEsq = velEsq * FATOR_ESQ;
//   velDir = velDir * FATOR_DIR;

//   velEsq = constrain(velEsq, -VELOCIDADE_MAX, VELOCIDADE_MAX);
//   velDir = constrain(velDir, -VELOCIDADE_MAX, VELOCIDADE_MAX);

//     //motor esquerdo
//   digitalWrite(IN1, HIGH);
//   digitalWrite(IN2, LOW);
//   analogWrite(ENA, velEsq);

//   //motor direito 
//   digitalWrite(IN3, HIGH);
//   digitalWrite(IN4, LOW);
//   analogWrite(ENB, velDir);
// }

void controleMotores(int velEsq, int velDir)
{
  velEsq = velEsq * FATOR_ESQ;
  velDir = velDir * FATOR_DIR;

  velEsq = constrain(velEsq, -VELOCIDADE_MAX, VELOCIDADE_MAX);
  velDir = constrain(velDir, -VELOCIDADE_MAX, VELOCIDADE_MAX);

  // Motor A (Esquerdo)
  if (velEsq >= 0) {
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, LOW);
    analogWrite(ENA, velEsq);
  } else {
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, HIGH);
    analogWrite(ENA, abs(velEsq));
  }

  // Motor B (Direito)
  if (velDir >= 0) {
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, LOW);
    analogWrite(ENB, velDir);
  } else {
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, HIGH);
    analogWrite(ENB, abs(velDir));
  }
}