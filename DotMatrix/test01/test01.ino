//int anodes[8] = {A2, A3, 2, 6, 7, };
//int cathode[8] = {};

void setup() {
  pinMode(A0, OUTPUT); // pin1 cathode
  pinMode(A1, OUTPUT); // pin2 cathode
  pinMode(A2, OUTPUT); // pin3 anode
  pinMode(A3, OUTPUT); // pin4 anode
  pinMode(A4, OUTPUT); // pin5 cathode
  pinMode(2,  OUTPUT); // pin6 anode
  pinMode(3,  OUTPUT); // pin7 cathode
  pinMode(4,  OUTPUT); // pin8 cathode
  pinMode(5,  OUTPUT); // pin9 cathode
  pinMode(6,  OUTPUT); // pin10 anode
  pinMode(7,  OUTPUT); // pin11 anode
  pinMode(8,  OUTPUT); // pin12 cathode
  pinMode(9,  OUTPUT); // pin13 anode
  pinMode(10, OUTPUT); // pin14 cathode
  pinMode(11, OUTPUT); // pin15 anode
  pinMode(12, OUTPUT); // pin16 anode

  // set cathode to HIGH, anode to LOW to prevent current
  digitalWrite(A0, HIGH);
  digitalWrite(A1, HIGH);
  digitalWrite(A2, LOW);
  digitalWrite(A3, LOW);
  digitalWrite(A4, HIGH);
  digitalWrite(2, LOW);
  digitalWrite(3, HIGH);
  digitalWrite(4, HIGH);
  digitalWrite(5, HIGH);
  digitalWrite(6, LOW);
  digitalWrite(7, LOW);
  digitalWrite(8, HIGH);
  digitalWrite(9, LOW);
  digitalWrite(10, HIGH);
  digitalWrite(11, LOW);
  digitalWrite(12, LOW);
}

void loop() {
  
  digitalWrite(9, HIGH);// pin13
  digitalWrite(5, LOW);// pin9
}
