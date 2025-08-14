#define LED_PIN 8 // Broche ou est connecté la LED
void setup() {
  // put your setup code here, to run once:
pinMode(LED_PIN, OUTPUT);
Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
if (Serial.available()){
     char commande = Serial.read();// lire la valeur recue
     if (commande == '1') {
         digitalWrite(LED_PIN,HIGH);// allumer la LED
         Serial.println("LED allumée");
     }
     else if (commande == '0') {
          digitalWrite(LED_PIN, LOW);//Etteindre la led 
          Serial.println("LED éteinte");
     }
}
}
