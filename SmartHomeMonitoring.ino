#include <DHT.h>
#define DHTPIN 2
#define DHTTYPE DHT11
const int pirPin=3, ldrPin=A0, alertLed=8, buzzer=9;
const float TEMP_LIMIT_C=35.0;
const int DARK_LIMIT=300;
DHT dht(DHTPIN,DHTTYPE);

void setup(){
  Serial.begin(9600);
  pinMode(pirPin,INPUT);
  pinMode(alertLed,OUTPUT);
  pinMode(buzzer,OUTPUT);
  dht.begin();
  Serial.println("Smart Home Monitoring Started");
}
void loop(){
  float humidity=dht.readHumidity();
  float temperature=dht.readTemperature();
  int motion=digitalRead(pirPin);
  int lightValue=analogRead(ldrPin);

  Serial.println("------------------------------");
  if(isnan(temperature)||isnan(humidity)){
    Serial.println("DHT sensor read failed. Check wiring.");
  } else {
    Serial.print("Temperature: "); Serial.print(temperature); Serial.println(" C");
    Serial.print("Humidity: "); Serial.print(humidity); Serial.println(" %");
  }
  Serial.print("Motion: "); Serial.println(motion ? "Detected":"Not detected");
  Serial.print("LDR value: "); Serial.println(lightValue);

  bool alert=motion || lightValue<DARK_LIMIT ||
             (!isnan(temperature) && temperature>TEMP_LIMIT_C);
  digitalWrite(alertLed,alert?HIGH:LOW);
  if(alert){ tone(buzzer,1200,250); }
  else { noTone(buzzer); }
  delay(2000);
}
