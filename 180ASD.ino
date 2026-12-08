void motor_forward(void);
void motor_rightTurn(void);
void motor_leftTurn(void);
void measur (void);
void distance(void);
#include    <Servo.h>      //Servo library
#include <LiquidCrystal.h>


LiquidCrystal lcd(44, 45, 46, 4, 3, 2); 
 
 Servo servo1;
 Servo servo2;
Servo servo3;     //initialize a servo object for the connected servo 
const int trigPin = 12;
const int echoPin = 13;
const int leftForward =8;
const int leftBackward =9;
const int rightForward =10;
const int rightBackward =11;
 
//float duration;             // distance measuring constance
//int distance;

// defines variables
long duration;
int distance_m; 
int sensor_pin = A0;

int output_value ;

void setup() 
 { 

  lcd.begin(16, 2);
  
  pinMode(leftForward , OUTPUT);
  pinMode(leftBackward , OUTPUT);     
  pinMode(rightForward , OUTPUT);
  pinMode(rightBackward , OUTPUT);
 
 servo1.attach(5);   // attach the signal pin of servo to pin9 of arduino
 servo2.attach(6);
 servo3.attach(7);
 pinMode(trigPin, OUTPUT);
pinMode(echoPin, INPUT); // Sets the echoPin as an Input
Serial.begin(9600);
Serial.println("Reading From the Sensor ...");
delay(2000);

 }
 
 void loop() 
 { 
  lcd.clear();
  lcd.setCursor(0,0);           //sets the cursor at row 0 column 0
  lcd.print("FirmBOT"); // prints 16x2 LCD MODULE
  lcd.setCursor(2,1);           //sets the cursor at row 1 column 2
  lcd.print("Welcomes You");
   delay(2000);

  motor_forward();
  
   measur ();


   motor_rightTurn();
   
   }
 
void motor_forward(void)
{
   digitalWrite(rightForward , HIGH);
  digitalWrite(rightBackward , LOW);
  digitalWrite(leftForward , LOW);
  digitalWrite(leftBackward , HIGH);
  delay(1000);//1500

    digitalWrite(rightForward , LOW);
  digitalWrite(rightBackward , LOW);
  digitalWrite(leftForward , LOW);
  digitalWrite(leftBackward , LOW);
  delay(2000);
};


void motor_rightTurn(void)

  {
   digitalWrite(rightForward , LOW);
  digitalWrite(rightBackward , LOW);
  digitalWrite(leftForward , LOW);
  digitalWrite(leftBackward , HIGH);
  delay(1000);//1500

    digitalWrite(rightForward , LOW);
  digitalWrite(rightBackward , LOW);
  digitalWrite(leftForward , LOW);
  digitalWrite(leftBackward , LOW);
  delay(2000);
};

void motor_leftTurn(void)
{
  digitalWrite(rightForward , HIGH);
  digitalWrite(rightBackward , LOW);
  digitalWrite(leftForward , LOW);
  digitalWrite(leftBackward , LOW);
  delay(1000);//1500

    digitalWrite(rightForward , LOW);
  digitalWrite(rightBackward , LOW);
  digitalWrite(leftForward , LOW);
  digitalWrite(leftBackward , LOW);
  delay(2000);
}; 

void measur (void)
{
   servo1.write(20);
  delay(3000);
   servo3.write(20);
  delay(1000);
   servo3.write(40); 
  delay(1000);
   servo3.write(60); 
  delay(1000);
  servo3.write(80); 
  delay(1000);
  servo3.write(100); 
  delay(1000);
    servo2.write(96);
  delay(2000);
  servo2.write(110); 
  delay(1000);
  servo2.write(120); 
  delay(1000);
  servo2.write(130); 
  delay(1000);
  servo2.write(140); 
  delay(1000);
  servo2.write(150); 
  delay(1000);
  servo2.write(170); 
  delay(5000);
  servo2.write(170); 
  delay(1000);
};


void distance()
{
  digitalWrite(trigPin,LOW);
  delayMicroseconds(2);

   digitalWrite(trigPin,HIGH);
   delay(100);
   digitalWrite(trigPin,LOW);

  duration = pulseIn(echoPin,HIGH);
  distance_m = duration*0.0344/2;

  Serial.println("Distance= ");
  Serial.println(distance_m);
};

