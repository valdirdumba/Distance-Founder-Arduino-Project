  const int RED = 11;
  const int YEL = 9;
  const int GREEN = 10;
  const int trigpin = 5;
  const int echopin = 6;
  const int buzz = 3;

  long duration;
  float distance;

void setup() {
    pinMode(RED, OUTPUT);
    pinMode(YEL, OUTPUT);
    pinMode(GREEN,OUTPUT);
    pinMode(trigpin, OUTPUT);
    pinMode(buzz,OUTPUT);
    pinMode(echopin,INPUT);
    Serial.begin(9600);
  // put your setup code here, to run once:
}

void loop() {

  digitalWrite(trigpin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigpin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigpin, LOW);

  duration = pulseIn(echopin, HIGH);
  distance = (duration * 0.0343) / 2.0;
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  digitalWrite(GREEN, LOW);
  digitalWrite(YEL, LOW);
  digitalWrite(RED, LOW);

  if (distance == 0){
    analogWrite(buzz, 0);
  }
  else if (distance > 60){
    digitalWrite(GREEN, HIGH);
    delay(1000);
  }
  else if (distance > 40) {
    digitalWrite(YEL, HIGH);
    digitalWrite(buzz, HIGH);  // Slow beep
    delay(100);
    digitalWrite(buzz, LOW);
    delay(400);
  }
  
  else if (distance > 20 ){
    digitalWrite(RED, HIGH);
    digitalWrite(buzz, HIGH);  // Fast beep
    delay(100);
    digitalWrite(buzz, LOW);
    delay(150);
  }
  else{
    // distance <= 20 cm
    digitalWrite(RED, HIGH);
    digitalWrite(buzz, HIGH); // Max output
  }
  
  delay(1000);
  // put your main code here, to run repeatedly:

}
