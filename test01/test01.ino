
void setup() {

  // initialize serial.
  Serial.begin(115200);
  while (!Serial);
  Serial.println("Serial Started");
  
  // Pins for the built-in RGB LEDs on the Arduino Nano 33 BLE Sense
  pinMode(LED_RED, OUTPUT);
  pinMode(LED_GREEN, OUTPUT);
  pinMode(LED_BLUE, OUTPUT);

  // Note: The RGB LEDs are ON when the pin is LOW and off when HIGH.
  digitalWrite(LED_RED, HIGH);
  digitalWrite(LED_GREEN, HIGH);
  digitalWrite(LED_BLUE, HIGH);
  
}

void loop() {
  digitalWrite(LED_RED, LOW); 
  Serial.println("LED RED ON");
  delay(1000);              
  digitalWrite(LED_RED, HIGH);    
  Serial.println("LED RED OFF");
  delay(1000);     

  digitalWrite(LED_GREEN, LOW); 
  Serial.println("LED GREEN ONx"); 
  delay(1000);              
  digitalWrite(LED_GREEN, HIGH);  
  Serial.println("LED GREEN OFF");  
  delay(1000);  

  digitalWrite(LED_BLUE, LOW); 
  Serial.println("LED BLUE ON");  
  delay(1000);     
  digitalWrite(LED_BLUE, HIGH);   
  Serial.println("LED BLUE OFF");   
  delay(1000);  
}