
int rPin = 5;
int gPin = 6;
int bPin = 9;
int on = 255;
int off=0;
int delayTime=5; //this values changes the speed of the 'Fade in/Out'
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(rPin, OUTPUT);
  pinMode(gPin, OUTPUT);
  pinMode(bPin, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  analogWrite(gPin,on);
  delay(1000);
  analogWrite(gPin,off);

  greenFadeOn();  //green
  
  delay(500); 
  blueFadeOn(); //green + blue
  
  delay(500);
  greenFadeOff(); //blue
  
  delay(500);
  redFadeOn();  //blue + red
  
  delay(500);
  blueFadeOff();  //red
  
  delay(500);
  greenFadeOn();  //red + green
  
  delay(500);
  blueFadeOn(); //red + green + blue
  
  analogWrite(gPin,off);
  analogWrite(bPin,off);
  analogWrite(rPin,off);
  delay(1000);


}

//Fade In/Out for each R,G, and B

  //GREEN
  void greenFadeOn(){
    for(int i=1;i<256;i++){
      analogWrite(gPin,i);
      delay(delayTime);
    }
  }

  void greenFadeOff(){
    for(int i=255;i>=0;i--){
      analogWrite(gPin,i);
      delay(delayTime);
    }
  }


  //BLUE
  void blueFadeOn(){
    for(int i=1;i<256;i++){
      analogWrite(bPin,i);
      delay(delayTime);
    }
  }

  void blueFadeOff(){
    for(int i=255;i>=0;i--){
      analogWrite(bPin,i);
      delay(delayTime);
    }
  }


  //RED
  void redFadeOn(){
    for(int i=1;i<256;i++){
      analogWrite(rPin,i);
      delay(delayTime);
    }
  }
  void redFadeOff(){
    for(int i=255;i>=0;i--){
      analogWrite(rPin,i);
      delay(delayTime);
    }
  }
    