//Importando a biblioteca do servo motor
#include <Servo.h>

//Instalando um objeto chamado servo
Servo servo;

//Crio uma função que inicializa os pinos e componentes
void setup (){
  Serial.begin(9600); //vel. de comunicação
  servo.attach(3);//Pino onde ligamos o sinal do ServoMotor.
  pinMode(2, OUTPUT);
}

//Crio uma função que se repete infinitamente
void loop () {
  for  (int posicao = 0; posicao <= 180 ; posicao ++) {
    servo.write(posicao);
    Serial.println(posicao);
  }
  digitalWrite(2,HIGH);
  
  for  (int posicaol = 180; posicaol >= 0 ; posicaol --) {
    servo.write(posicaol);
    Serial.println(posicaol);
  }
  digitalWrite(2,LOW);
}

  
