/*
Programa 1: Leitura de Sinais Digitais (Botões)

Autor: Nicolas Luis Moura de Almeida
Data: 09/02/2026
Versão: 1.0
Observações: Este programa faz a leitura de entradas digitais e faz com que as saídas respondam de 
             forma proporcional.

Configurações de Hardware:

// Saídas Digitais (LEDs):
LED_1     19
LED_2     18
LED_3     5
LED_4     4
LED_5     2

// Entradas Digitais (Botões):
BT_1      35
BT_2      32
BT_3      27
BT_4      25
BT_5      26

*/

// Inclui bibliotecas ------------------------------------------------------------------------------------
#include <Arduino.h> // Inclui a biblioteca universal do Arduino
// -------------------------------------------------------------------------------------------------------

// Declara variáveis e constantes (globais) --------------------------------------------------------------
#define LED_1 19 // Cria um rótulo para LED_1
#define LED_2 18 // Cria um rótulo para LED_2
#define LED_3 5  // Cria um rótulo para LED_3
#define LED_4 4  // Cria um rótulo para LED_4
#define LED_5 2  // Cria um rótulo para LED_5

#define BT_1 35  // Cria um rótulo para BT_1
#define BT_2 32  // Cria um rótulo para BT_2
#define BT_3 27  // Cria um rótulo para BT_3
#define BT_4 25  // Cria um rótulo para BT_4
#define BT_5 26  // Cria um rótulo para BT_5

int BT_1_ST = 0; // Cria uma variável de estado para BT_1
int BT_2_ST = 0; // Cria uma variável de estado para BT_2
int BT_3_ST = 0; // Cria uma variável de estado para BT_3
int BT_4_ST = 0; // Cria uma variável de estado para BT_4
int BT_5_ST = 0; // Cria uma variável de estado para BT_5
// -------------------------------------------------------------------------------------------------------

// Declara funções ---------------------------------------------------------------------------------------

// -------------------------------------------------------------------------------------------------------

// Declara objetos/classes ------------------------------------------------------------------------------

// ------------------------------------------------------------------------------------------------------

// Configurações (Roda 1x) ------------------------------------------------------------------------------
void setup() 
{
  pinMode(LED_1, OUTPUT); // Declara LED_1 como saída (output)
  pinMode(LED_2, OUTPUT); // Declara LED_2 como saída (output)
  pinMode(LED_3, OUTPUT); // Declara LED_3 como saída (output)
  pinMode(LED_4, OUTPUT); // Declara LED_4 como saída (output)
  pinMode(LED_5, OUTPUT); // Declara LED_5 como saída (output)

  pinMode(BT_1, INPUT); // Declara BT_1 como entrada (input)
  pinMode(BT_2, INPUT); // Declara BT_2 como entrada (input)
  pinMode(BT_3, INPUT); // Declara BT_3 como entrada (input)
  pinMode(BT_4, INPUT); // Declara BT_4 como entrada (input)
  pinMode(BT_5, INPUT); // Declara BT_5 como entrada (input)
}
// ------------------------------------------------------------------------------------------------------

// Programa Principal (Roda sempre) ---------------------------------------------------------------------
void loop() 
{
  BT_1_ST = digitalRead(BT_1); // Realiza leitura digital do BT_1
  BT_2_ST = digitalRead(BT_2); // Realiza leitura digital do BT_2
  BT_3_ST = digitalRead(BT_3); // Realiza leitura digital do BT_3
  BT_4_ST = digitalRead(BT_4); // Realiza leitura digital do BT_4
  BT_5_ST = digitalRead(BT_5); // Realiza leitura digital do BT_5

  if (BT_1_ST == 1) {
    digitalWrite(LED_1, HIGH); // Liga (HIGH) o LED_1
  } else {
    digitalWrite(LED_1, LOW);  // Desliga (LOW) o LED_1
  }

  if (BT_2_ST == 1) {
    digitalWrite(LED_2, HIGH); // Liga (HIGH) o LED_2
  } else {
    digitalWrite(LED_2, LOW);  // Desliga (LOW) o LED_2
  }

  if (BT_3_ST == 1) {
    digitalWrite(LED_3, HIGH); // Liga (HIGH) o LED_3
  } else {
    digitalWrite(LED_3, LOW);  // Desliga (LOW) o LED_3
  }

  if (BT_4_ST == 1) {
    digitalWrite(LED_4, HIGH); // Liga (HIGH) o LED_4
  } else {
    digitalWrite(LED_4, LOW);  // Desliga (LOW) o LED_4
  }

  if (BT_5_ST == 1) {
    digitalWrite(LED_5, HIGH); // Liga (HIGH) o LED_5
  } else {
    digitalWrite(LED_5, LOW);  // Desliga (LOW) o LED_5
  }
}
// ------------------------------------------------------------------------------------------------------

// Protótipo de Funções ---------------------------------------------------------------------------------

// ------------------------------------------------------------------------------------------------------