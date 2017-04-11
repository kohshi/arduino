// pin: 13, 3, 4, 10, 6, 11, 15, 16
int anodes[8]  = {9, A2, A3, 6, 2, 7, 11, 12};
// pin: 9, 14, 8, 12, 1, 7, 2, 5
int cathodes[8] = {5, 10, 4, 8, A0, 3, A1, A4};

int count;

void setup() {
  for(int i = 0; i < 8; ++i){
    pinMode(anodes[i], OUTPUT);
    pinMode(cathodes[i], OUTPUT);
  }

  reset();
  count = 0;
}

void loop() {
  //digitalWrite(anodes[0], HIGH);
  //digitalWrite(cathodes[2], LOW);
  //digitalWrite(9, HIGH);// pin13
  //digitalWrite(4, LOW);// pin8
  int anodeNo   = anodes[count & 7];
  int cathodeNo = cathodes[count >> 3];
  digitalWrite(anodeNo, HIGH);
  digitalWrite(cathodeNo, LOW);
  //delayMicroseconds(10000);// must be less than 16383
  delay(10);
  digitalWrite(anodeNo, LOW);
  digitalWrite(cathodeNo, HIGH);

  // update count for next loop
  count++;
  if(count >= 64){
    count = 0;
  }
}

void reset(){
  // set cathode to HIGH, anode to LOW to prevent current
  for(int i = 0; i < 8; ++i){
    digitalWrite(anodes[i], LOW);
    digitalWrite(cathodes[i], HIGH);
  }
}
