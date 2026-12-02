#ifndef ENV_HPP 
#define ENV_HPP

#define VELOCIDADE_MAX (140)
#define VELOCIDADE_BASE (100) //120

//Motor A
#define IN1 (19)
#define IN2 (21)
#define ENA (26)

//MotorB
#define IN3 (5)
#define IN4 (18)
#define ENB (27)

//Sensores

#define VELOCIDADE_SOM (0.034)

//sensor frente 
#define TRIG_FRENTE (25)
#define ECHO_FRENTE (35)

//sensor trás 
#define TRIG_TRAS (32)
#define ECHO_TRAS (33)

#define DISTANCIA_META (4.5f)  //distancia em cm
#define LONGE_PAREDE (8.0f)    //distancia em cm

#define OFFSET_FRENTE  (0.5f)
#define OFFSET_TRAS    (0.0f)

#define KP_DIST (6.0f)
#define KP_ANGULO (6.0f)

//Led


#endif