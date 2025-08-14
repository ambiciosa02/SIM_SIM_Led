void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);// Initialisation de l  commmunication série à 9600 bauds
}

void loop() {
  // put your main code here, to run repeatedly:
     Serial.print('0');
     delay(500);//Attendre 500ms avant la prochaine lecture
     Serial.print('1');
     delay(500);
}
