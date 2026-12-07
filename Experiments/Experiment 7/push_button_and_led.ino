const int LED = 13;
const int BTN = 3;
int BTN_STATE = 0;

void setup()
{
  pinMode(LED,OUTPUT);
  pinMode(BTN,INPUT);
}

void loop()
{
  int BTN_STATE = digitalRead(BTN);
  
  if(BTN_STATE == HIGH)
  {
    digitalWrite(LED,HIGH);
  }
  else
  {
    digitalWrite(LED,LOW);
  }
}