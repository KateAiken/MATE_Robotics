#include <Servo.h>
Servo ESC1;     // create servo object to control the ESC (Electronic Speed Controller)
Servo ESC2;
Servo ESC3;
Servo ESC4;
int joystick1;  // value from the analog pin
int joystick2;
int joystick3;  
int joystick4;
void setup() {
  ESC1.attach(9, 1000, 2000); // (pin, min pulse width, max pulse width in microseconds)
  ESC2.attach(10, 1000, 2000);
  ESC3.attach(11, 1000, 2000);
  ESC4.attach(12, 1000, 2000);
  
  Serial.begin(9600);
}
void loop() {
  // Servo 1 - Forward/Backward Motor Left
    joystick1 = analogRead(A0);   // reads the value of the potentiometer (Joystick)(value between 0 and 1023)
    joystick1 = map(joystick1, 1023, 0, 0, 180);   // scale it to use it with the servo library (value between 0 and 180)
    ESC1.write(joystick1);  // Send the signal to the ESC
 
  // Servo 2 - Forward/Backward Motor Right
    joystick2 = analogRead(A1); 
    joystick2 = map(joystick2, 0, 1023, 0, 180); // Reverses potentiometer receiving value 
    ESC2.write(joystick2); 

  
Serial.print(analogRead(A1));

  // Servo 3 - Up/Down
  joystick3 = analogRead(A2);
  joystick3 = map(joystick3, 1023, 0, 0, 180);
  ESC3.write(joystick3);
  
  // Servo 4 - Up/Down
  joystick4 = analogRead(A2);
  joystick4 = map(joystick4, 0, 1023, 0, 180);
  ESC4.write(joystick4);

}
