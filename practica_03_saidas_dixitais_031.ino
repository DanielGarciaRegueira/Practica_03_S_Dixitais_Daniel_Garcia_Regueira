/*
Autor: Daniel García Regueira
Data: 10/11/2026
Resumo da funcionalidade: acender LEDs conectados
nos pins do 7 ao 12 en función dunha variable textual 
de tipo String.
*/

#define pinBranco 7
#define pinVermello 8
#define pinAzul 9
#define pinLaranxa 10
#define pinAmarelo 11
#define pinVerde 12

String cor = "";	//Declaramos a variable coa cor que queremos
int tempo = 500;

void setup() 
{
  pinMode(pinBranco, OUTPUT); //Asignase o pin do LED branco como saída
  pinMode(pinVermello, OUTPUT); //Asignase o pin do LED vermello como saída
  pinMode(pinAzul, OUTPUT); //Asignase o pin do LED azul como saída
  pinMode(pinLaranxa, OUTPUT); //Asignase o pin do LED laranxa como saída
  pinMode(pinAmarelo, OUTPUT); //Asignase o pin do LED amarelo como saída
  pinMode(pinVerde, OUTPUT); //Asignase o pin do LED verde como saída
  Serial.begin(9600);	//Comezamos Serial cunha velocidade de 9600
}

void loop()
{
  if (Serial.available()){
  	cor = Serial.readString();
  }
   parpadear(cor, tempo);	//Chamamos á funcion "parpadear" pasándolle os valores da cor e tempo
}

void parpadear(String pin, int tempo){	//Recibe datos e acende o led da cor seleccionada durante o tempo recibido
  if (cor == "Branco"){	//En cada if, compróbase se hai unha cor válida
    Serial.println("Cor escollida Branco");	//En caso de haber unha cor válida, acende e apaga o LED
    digitalWrite(pinBranco, HIGH);	//e acende apaga o LED
    delay(tempo);
    digitalWrite(pinBranco, LOW);
    delay(tempo);
  }
  else if (cor == "Vermello"){
    Serial.println("Cor escollida: Vermello");
    digitalWrite(pinVermello, HIGH);
    delay(tempo);
    digitalWrite(pinVermello, LOW);
    delay(tempo);
  }
  else if (cor == "Azul"){
    Serial.println("Cor escollida: Azul");
    digitalWrite(pinAzul, HIGH);
    delay(tempo);
    digitalWrite(pinAzul, LOW);
    delay(tempo);
  }
  else if (cor == "Laranxa"){
    Serial.println("Color escollida: Laranxa");
    digitalWrite(pinLaranxa, HIGH);
    delay(tempo);
    digitalWrite(pinLaranxa, LOW);
    delay(tempo);
  }
  else if (cor == "Amarelo"){
    Serial.println("Cor escollida: Amarelo");
    digitalWrite(pinAmarelo, HIGH);
    delay(tempo);
    digitalWrite(pinAmarelo, LOW);
    delay(tempo);
  }
  else if (cor == "Verde"){
    Serial.println("Cor escollida: Verde");
    digitalWrite(pinVerde, HIGH);
    delay(tempo);
    digitalWrite(pinVerde, LOW);
    delay(tempo);
  }
  else {	//En caso de non haber unha cor válida, comunicao polo monitor serie
    Serial.println("Non se escolleu ningunha cor valida");
    delay(tempo);
  }
}