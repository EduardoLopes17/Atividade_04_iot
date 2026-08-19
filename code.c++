const int led1 = 13;
const int led2 = 10;
const int botao = 7;

int estado = 0;
int ultimoEstado = HIGH;

void setup() {
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(botao, INPUT_PULLUP);

  digitalWrite(led1, LOW);
  digitalWrite(led2, LOW);
}

void loop() {
  int leitura = digitalRead(botao);

  // Detecta o momento em que o botão é apertado
  if (leitura == LOW && ultimoEstado == HIGH) {

    estado++;

    // Reinicia o ciclo depois do 3º aperto
    if (estado > 3) {
      estado = 1;
    }

    // 1º aperto
    if (estado == 1) {
      digitalWrite(led1, HIGH);
      digitalWrite(led2, LOW);
    }

    // 2º aperto
    else if (estado == 2) {
      digitalWrite(led1, LOW);
      digitalWrite(led2, HIGH);
    }

    // 3º aperto
    else if (estado == 3) {
      digitalWrite(led1, LOW);
      digitalWrite(led2, LOW);
    }

    delay(200);
  }

  ultimoEstado = leitura;
}