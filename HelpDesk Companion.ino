#include <Wire.h>
#include <Servo.h>
#include <Adafruit_SSD1306.h>
#include <FluxGarage_RoboEyes.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1

#define SENSOR_PIN 2
#define SERVO_PIN 9

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);
RoboEyes<Adafruit_SSD1306> roboEyes(display);

Servo braco;

unsigned long tempoAtivo = 0;
unsigned long tempoExpressao = 0;
unsigned long tempoServo = 0;

bool ativo = false;
bool acenando = false;

int etapaAceno = 0;
int repeticoes = 0;

const unsigned long TEMPO_LIGADO = 80000;
const unsigned long TROCA_EXPRESSAO = 4000;

void setup() {

  Serial.begin(9600);

  pinMode(SENSOR_PIN, INPUT);

  braco.attach(SERVO_PIN);
  braco.write(90);

  if(!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    Serial.println("SSD1306 allocation failed");
    for(;;);
  }

  roboEyes.begin(SCREEN_WIDTH, SCREEN_HEIGHT, 100);

  roboEyes.setAutoblinker(ON,3,2);
  roboEyes.setIdleMode(ON,2,2);
}

void abrirOlhos(){

  roboEyes.setHeight(2,2);
  roboEyes.update();

  for(int h = 2; h <= 36; h += 2){
    roboEyes.setHeight(h,h);
    roboEyes.update();
    delay(40);
  }

}

void fecharOlhos(){

  for(int h = 36; h >= 2; h -= 2){
    roboEyes.setHeight(h,h);
    roboEyes.update();
    delay(40);
  }

}

void loop() {

  int sensor = digitalRead(SENSOR_PIN);

  if(sensor == LOW){
    if(!ativo){
      Serial.println("Acordou");

      roboEyes.setMood(HAPPY);

      abrirOlhos();

      acenando = true;
      etapaAceno = 0;
      repeticoes = 0;
    }

    ativo = true;
    tempoAtivo = millis();
  }

  if(ativo){

    roboEyes.update();

    if(millis() - tempoExpressao > TROCA_EXPRESSAO){

      int mood = random(0,2);

      if(mood == 0){
        Serial.println("Feliz");
        roboEyes.setMood(HAPPY);
      }

      if(mood == 1){
        Serial.println("Neutro");
        roboEyes.setMood(DEFAULT);
      }

    

      tempoExpressao = millis();
    }

    // lógica de aceno do servo
    if(acenando){

      if(millis() - tempoServo > 250){

        if(etapaAceno == 0){
          braco.write(160);
          etapaAceno = 1;
        }
        else{
          braco.write(90);
          etapaAceno = 0;
          repeticoes++;
        }

        if(repeticoes >= 3){
          braco.write(90);
          acenando = false;
        }

        tempoServo = millis();
      }

    }

    if(millis() - tempoAtivo > TEMPO_LIGADO){
      Serial.println("Tempo acabou");

      fecharOlhos();
 
      ativo = false;

      display.clearDisplay();
      display.display();
    }

  }

}