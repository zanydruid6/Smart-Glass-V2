// Example reconstruction sketch, written 2027 to show the documented system flow.
// This is not the original project code. Pin numbers are examples, check wiring first.
const int trigPin=5, echoPin=18;
void setup(){Serial.begin(115200); pinMode(trigPin,OUTPUT); pinMode(echoPin,INPUT);}
void loop(){ digitalWrite(trigPin,HIGH); delayMicroseconds(10); digitalWrite(trigPin,LOW); long cm=pulseIn(echoPin,HIGH)/58; if(cm>0 && cm<100) Serial.println("obstacle near"); delay(200); }
