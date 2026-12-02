// #include <Arduino.h>
// #include "env.hpp"

// #include "MOTORES/motores.hpp"
// #include"SENSORES/sensores.hpp"
// #include "BLUETOOTH/bluetooth.hpp"

// bool roboAtivo = false;

// void setup() 
// {
//   Serial.begin(115200);

//   iniciarMotores();
//   iniciarSensores();
//   bluetoothSetup();

// }

// void loop() 
// {
//   bluetoothLoop(roboAtivo);

//   if (roboAtivo) 
//   {

//     float distanciaFrente = calcularDistancia(TRIG_FRENTE, ECHO_FRENTE);
//     delay(15);
//     float distanciaTras = calcularDistancia(TRIG_TRAS, ECHO_TRAS);


//     if (distanciaFrente <= 2.5) {

//       controleMotores(-75, VELOCIDADE_BASE);
//     }

//     else if (distanciaFrente > LONGE_PAREDE && distanciaTras <= LONGE_PAREDE) 
//     {

//       controleMotores(VELOCIDADE_BASE + 15, VELOCIDADE_BASE -30);
//     } 

//     else if (distanciaFrente > LONGE_PAREDE && distanciaTras > LONGE_PAREDE) 
//     {

//       controleMotores(VELOCIDADE_BASE + 10, VELOCIDADE_BASE - 20);
//     } 

//     else 
//     {
//       float distMedia = (distanciaFrente + distanciaTras) / 2.0;
//       float erroDist = DISTANCIA_META - distMedia;
//       float erroAngulo = distanciaTras - distanciaFrente;

//       int correcao = (KP_DIST * erroDist) + (KP_ANGULO * erroAngulo);

//       int velEsq = VELOCIDADE_BASE - correcao;
//       int velDir = VELOCIDADE_BASE + correcao;

//       controleMotores(velEsq, velDir);

//     }
//   }

//   else {
//     pararMotores();
//   }

//   delay(10);
// }
