int redpin=12;
int greenpin=11;
int bluepin=10;
String mycolour;
String msg="what Colour Led ?";
void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
pinMode(redpin,OUTPUT);
pinMode(greenpin,OUTPUT);
pinMode(bluepin,OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
Serial.println(msg);
while (Serial.available()==0);

mycolour=Serial.readString();
if (mycolour=="red"){
  digitalWrite(redpin,HIGH);
  digitalWrite(greenpin,LOW);
  digitalWrite(bluepin,LOW);
}

if (mycolour=="green"){
  digitalWrite(redpin,LOW);
  digitalWrite(greenpin,HIGH);
  digitalWrite(bluepin,LOW);
}

if (mycolour=="blue"){
  digitalWrite(redpin,LOW);
  digitalWrite(greenpin,LOW);
  digitalWrite(bluepin,HIGH);
}
}
