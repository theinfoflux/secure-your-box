int sensor=2;
int buzzer=4;

void setup() {
 Serial.begin(9600);
 pinMode(sensor,INPUT);
 pinMode(buzzer,OUTPUT);
}

void loop() {
bool sensorvalue=digitalRead(sensor);
if(sensorvalue==HIGH){
  digitalWrite(buzzer,HIGH);
  delay(1000);
  digitalWrite(buzzer,LOW);
  Serial.println("Buzzer turned on");
  }
}
