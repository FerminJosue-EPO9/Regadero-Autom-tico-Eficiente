#include <Arduino.h>
#include <avr/sleep.h>
#include <avr/power.h>

// Pin de salida para la bomba
const int pinSalida = 0; // PB3 (Pin físico 2 en ATtiny85)

void setup() {
  pinMode(pinSalida, OUTPUT);
}

void loop() {
  // Enciende la bomba
  digitalWrite(pinSalida, HIGH);
  delay(25000); // 25 segundos

  // Apaga la bomba
  digitalWrite(pinSalida, LOW);

  // Dormir el ATtiny85 por 12 horas
  for (int i = 0; i < 28800; i++) { // 43200 ciclos de 1 segundo (para 12 horas)
    dormir_1_segundo();
  }
}

// Función para dormir 1 segundo (ATtiny85)
void dormir_1_segundo() {
  set_sleep_mode(SLEEP_MODE_PWR_DOWN);
  sleep_enable();
  sleep_bod_disable();  // Desactiva el BOD para ahorrar energía
  sleep_cpu();
  sleep_disable(); // Se despierta aquí después de 1 segundo
}
