// Exercise 6: Simulated pressure alarm. Educational bench use only.
const byte CLK=2, DT=3, SW=4, LED_PIN=8;
int pressure=150, lastCLK;
bool acknowledged=false, ledState=false;
int lastButtonReading=HIGH, stableButtonState=HIGH;
unsigned long buttonChangedAt=0, lastBlinkAt=0;
bool alarmActive(){ return pressure<100 || pressure>=250; }
void displayPressure(){
 Serial.print("Pressure: "); Serial.print(pressure); Serial.print(" PSI | Status: ");
 if(alarmActive()) { Serial.print("ALARM | "); Serial.println(acknowledged?"ACKNOWLEDGED":"UNACKNOWLEDGED"); }
 else if(pressure<125 || pressure>=200) Serial.println("WARNING");
 else Serial.println("NORMAL");
}
void setup(){
 pinMode(CLK,INPUT_PULLUP); pinMode(DT,INPUT_PULLUP); pinMode(SW,INPUT_PULLUP);
 pinMode(LED_PIN,OUTPUT); digitalWrite(LED_PIN,LOW);
 Serial.begin(9600); lastCLK=digitalRead(CLK); displayPressure();
}
void loop(){
 unsigned long now=millis();
 int currentCLK=digitalRead(CLK);
 if(currentCLK!=lastCLK && currentCLK==LOW){
  bool wasAlarm=alarmActive(), wasHighAlarm=pressure>=250;
  if(digitalRead(DT)!=currentCLK) pressure+=5; else pressure-=5;
  pressure=constrain(pressure,0,300);
  bool isAlarm=alarmActive(), isHighAlarm=pressure>=250;
  if(isAlarm && (!wasAlarm || wasHighAlarm!=isHighAlarm)){
   acknowledged=false; ledState=true; lastBlinkAt=now;
  }
  if(!isAlarm) acknowledged=false;
  displayPressure();
 }
 lastCLK=currentCLK;
 int buttonReading=digitalRead(SW);
 if(buttonReading!=lastButtonReading) buttonChangedAt=now;
 if(now-buttonChangedAt>=30 && buttonReading!=stableButtonState){
  stableButtonState=buttonReading;
  if(stableButtonState==LOW && alarmActive()){ acknowledged=true; displayPressure(); }
 }
 lastButtonReading=buttonReading;
 if(!alarmActive()) ledState=false;
 else if(acknowledged) ledState=true;
 else if(now-lastBlinkAt>=300){lastBlinkAt=now; ledState=!ledState;}
 digitalWrite(LED_PIN,ledState?HIGH:LOW);
}
