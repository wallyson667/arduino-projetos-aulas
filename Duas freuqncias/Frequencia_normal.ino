// Define os pinos e valores constantes
#define led 3          // Pino 3 conectado ao LED (deve ser um pino PWM ~)  
#define maximo 255      // Valor máximo do PWM (brilho total)  
#define minimo 0        // Valor mínimo do PWM (LED apagado)  
#define tmp 100         // Tempo de delay em milissegundos (ajusta a velocidade da transição)  

void setup() {  
  pinMode(led, OUTPUT); // Configura o pino do LED como saída  
}  

void loop() {  
  // Fade IN: aumenta o brilho gradualmente de 0 a 255  
  for(int i = minimo; i < maximo; i++) {  
    analogWrite(led, i); // Define o brilho do LED conforme o valor 'i'  
    delay(tmp);          // Aguarda um tempo para suavizar a transição  
  }  

  // Fade OUT: diminui o brilho gradualmente de 255 a 0  
  for(int i = maximo; i > minimo; i--) {  
    analogWrite(led, i); // Define o brilho do LED conforme o valor 'i'  
    delay(tmp);          // Aguarda um tempo para suavizar a transição  
  }  
}  