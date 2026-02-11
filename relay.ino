int relay_1 = 4;
int relay_2 = 7;
int relay_3 = 8;
int relay_4 = 12;
#define LIMIT_SWITCH_PIN 2
#define LIMIT_SWITCH_PIN2 3

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);

  pinMode(relay_1, OUTPUT);
  pinMode(relay_2, OUTPUT);
  pinMode(relay_3, OUTPUT);
  pinMode(relay_4, OUTPUT);
  pinMode(LIMIT_SWITCH_PIN, INPUT);
  pinMode(LIMIT_SWITCH_PIN2,INPUT);

}

void loop() {
  if(digitalRead(LIMIT_SWITCH_PIN)==0){
  Serial.println("Activated");
  Serial.println (digitalRead(LIMIT_SWITCH_PIN));
  digitalWrite(relay_1, HIGH);
  digitalWrite(relay_2, LOW);
}

  if(digitalRead(LIMIT_SWITCH_PIN2)==0){
    Serial.println("Act");
    Serial.println (digitalRead(LIMIT_SWITCH_PIN));
    digitalWrite(relay_1, LOW);
    digitalWrite(relay_2, HIGH);
  }

}
