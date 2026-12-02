#include "Arduino.h"
#include "env.hpp"

#include "sensores.hpp"

void iniciarSensores() 
{
    //sensor frente
    pinMode(TRIG_FRENTE, OUTPUT);
    pinMode(ECHO_FRENTE, INPUT);
    digitalWrite(TRIG_FRENTE, LOW);

    //sensor tras
    pinMode(TRIG_TRAS, OUTPUT);
    pinMode(ECHO_TRAS, INPUT);
    digitalWrite(TRIG_TRAS, LOW);
}

float calcularDistancia(int trigPin, int echoPin) 
{
    digitalWrite(trigPin, LOW);
    delayMicroseconds(2);
    digitalWrite(trigPin, HIGH);
    delayMicroseconds(10);
    digitalWrite(trigPin, LOW);

    long duracao = pulseIn(echoPin, HIGH, 15000);
    if (duracao == 0) return 999.0;

    float distancia = duracao * VELOCIDADE_SOM / 2.0;

    return distancia;
}
