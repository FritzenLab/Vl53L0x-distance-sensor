#include <Wire.h>
#include "Adafruit_VL53L0X.h"
#define led 2 // pino D0 do Xiao ESP32-C3

Adafruit_VL53L0X sensor = Adafruit_VL53L0X();
VL53L0X_RangingMeasurementData_t medicao;
long tempoLoop = 0;
int LEDstatus= 0;

void setup() {
  pinMode(led, OUTPUT);
  Serial.begin(115200);

  // Inicializa o sensor via I2C
  // O endereço padrão é 0x29
  if (!sensor.begin()) {
    Serial.println("Erro ao inicializar o VL53L0X!");
    Serial.println("Verifique as conexões SDA/SCL e a alimentação.");
    while (1); // trava aqui se não inicializar
  }

  Serial.println("VL53L0X inicializado com sucesso!");
}

void loop() {
  
  if(millis() - tempoLoop > 200){ // faz uma leitura a cada 0,2 segundos
    tempoLoop += 200;

    // Faz a leitura de distância:
    // O resultado fica em medicao.RangeMilliMeter e
    // o status da mesma medição fica em medicao.RangeStatus
    sensor.rangingTest(&medicao, false);

    if (medicao.RangeStatus != 4) {
      // Status 4 = fora de alcance ou erro de leitura
      Serial.print("Distância: ");
      Serial.print(medicao.RangeMilliMeter);
      Serial.println(" mm");
    } else {
      Serial.println("Fora de alcance!");
    }
    
    // pisca um led, just for fun
    if(LEDstatus == 1){
      digitalWrite(led, LEDstatus);
      LEDstatus= 0;      
    }else{
      digitalWrite(led, LEDstatus);
      LEDstatus= 1;      
    }
  }
  
}