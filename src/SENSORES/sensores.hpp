#ifndef SENSORES_HPP
#define SENSORES_HPP

#include "env.hpp"

#define KP (0.12f)
#define KD (0.45f)

void iniciarSensores();
float calcularDistancia(int trigPin, int echoPin);

#endif
