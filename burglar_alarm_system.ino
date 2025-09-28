const int green_led=3;
const int red_led=4;
const int pir_sensor=2;
const int buzzer=10;
const int button1=11;
const int button2=12;
bool alarm=false;

void setup()
{
  pinMode(green_led,OUTPUT);
  pinMode(red_led,OUTPUT);
  pinMode(pir_sensor,INPUT);
  pinMode(buzzer,OUTPUT);
  pinMode(button1,INPUT);
  pinMode(button2,INPUT);
  Serial.begin(9600);
}

void loop()
{
  if(digitalRead(button1)==HIGH)
  {
    alarm=true;
    delay(5000);
  }
  
  if(digitalRead(button2)==HIGH)
  {
    alarm=false;
  }
  
  Serial.print("Alarm: ");
  Serial.println(alarm);
  
  if(alarm==true)
  {
    digitalWrite(green_led,HIGH);
    digitalWrite(red_led,LOW);
    
    if(digitalRead(pir_sensor)==HIGH)
    {
      while(digitalRead(button2)==LOW)
      {
        tone(buzzer,1000);
        delay(250);
        noTone(buzzer);
        delay(250);
      }
    }    
  }
    
  else
  {
    digitalWrite(green_led,LOW);
    digitalWrite(red_led,HIGH);
  }   
}