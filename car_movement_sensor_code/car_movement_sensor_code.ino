  #define A1 5
  #define A2 6
  #define B1 7
  #define B2 8
  #define EnA 9
  #define EnB 10

  // #define sensorF 3
  // #define sensorB 4
  #define sensorR 12
  #define sensorL 13

void setup() {
  // put your setup code here, to run once:
  for(int i=5;i<=8;i++){
    pinMode(i,OUTPUT);
  }
  
  // pinMode(sensorF,INPUT);
  // pinMode(sensorB,INPUT);
  pinMode(sensorR,INPUT);
  pinMode(sensorL,INPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  // int front= digitalRead(sensorF);
  // int back= digitalRead(sensorB);
  int left= digitalRead(sensorL);
  int right= digitalRead(sensorR);

  
  // if (front == 0 && back == 0) {
  //   forward();
  // } 
  // else if (front == 0) {
  //   forward();
  // } 
  // else if (back == 0) {
  //   backward();
  // } 
  // else {
  //   stop();
  // }

  if(left==0 && right==0){
    forward();
  }else if(left==1&&right==0){
    turnRight();
  }else if(left==0&&right==1){
    turnLeft();
  }else if(left==1 && right==1){
    stop();
  }

  delay(100);

}


void forward(){
  digitalWrite(A1,HIGH);
  digitalWrite(A2,LOW);
  digitalWrite(B1,HIGH);
  digitalWrite(B2,LOW);
  analogWrite(EnA,150);
  analogWrite(EnB,150);
}

void backward(){
  digitalWrite(A1,LOW);
  digitalWrite(A2,HIGH);
  digitalWrite(B1,LOW);
  digitalWrite(B2,HIGH);
  analogWrite(EnA,150);
  analogWrite(EnB,150);
}

void turnLeft(){
  digitalWrite(A1,LOW);
  digitalWrite(A2,LOW);
  digitalWrite(B1,HIGH);
  digitalWrite(B2,LOW);
  analogWrite(EnA,0);
  analogWrite(EnB,100);
}

void turnRight(){
  digitalWrite(A1,HIGH);
  digitalWrite(A2,LOW);
  digitalWrite(B1,LOW);
  digitalWrite(B2,LOW);
  analogWrite(EnA,100);
  analogWrite(EnB,0);
}

void stop(){
  digitalWrite(A1,LOW);
  digitalWrite(A2,LOW);
  digitalWrite(B1,LOW);
  digitalWrite(B2,LOW);
  analogWrite(EnA,0);
  analogWrite(EnB,0);
}



