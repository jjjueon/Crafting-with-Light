

int ledPin = 12;    	
int switchPin = 2; 	
int switchVal;     	// variable to hold the value of the switch
int pswitchVal = LOW;  // variable to hold the prev value of the switch 
int ledVal = LOW;  	//var for the led value

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(switchPin, INPUT);
}

void loop() {
  switchVal = digitalRead(switchPin);

  bool pattern = 0;

  if (switchVal == HIGH) {
    while (switchVal == HIGH) {
      if (pattern == 0){
        ledVal = !ledVal;
        digitalWrite(ledPin, ledVal);
        delay(120);
        ledVal = !ledVal;
        digitalWrite(ledPin, ledVal);
        delay(120);
        ledVal = !ledVal;
        digitalWrite(ledPin, ledVal);
        delay(120);
        ledVal = !ledVal;
        digitalWrite(ledPin, ledVal);
        delay(120);
        ledVal = !ledVal;
        digitalWrite(ledPin, ledVal);
        delay(120);
        ledVal = !ledVal;
        digitalWrite(ledPin, ledVal);
        delay(200);
        pattern = !pattern;
      }
      else if (pattern == 1){
        ledVal = !ledVal;
        digitalWrite(ledPin, ledVal);
        delay(200);
        ledVal = !ledVal;
        digitalWrite(ledPin, ledVal);
        delay(200);
        ledVal = !ledVal;
        digitalWrite(ledPin, ledVal);
        delay(200);
        ledVal = !ledVal;
        digitalWrite(ledPin, ledVal);
        delay(200);
        pattern = !pattern;
        // delay(800);
      }
        delay(800);
      switchVal = digitalRead(switchPin);
    }
  }

  digitalWrite(ledPin, ledVal);  // write a voltage to the LED pin
  pswitchVal = switchVal;    	// update the variable for the next loop
  delay(10);                 	// slight delay
}
