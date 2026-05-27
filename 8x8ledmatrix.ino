#define ROW_1 2
#define ROW_2 3
#define ROW_3 4
#define ROW_4 5
#define ROW_5 6
#define ROW_6 7
#define ROW_7 8
#define ROW_8 9

#define COL_1 10
#define COL_2 11
#define COL_3 12
#define COL_4 13
#define COL_5 A0
#define COL_6 A1
#define COL_7 A2
#define COL_8 A3

const byte rows[] = {
    ROW_1, ROW_2, ROW_3,   ROW_4, ROW_5, ROW_6, ROW_7, ROW_8
};
const byte col[] = {
  COL_8,COL_7,   COL_6, COL_5, COL_4, COL_3, COL_2, COL_1
};
unsigned long millisNow;
// The display buffer
//   It's prefilled with a smiling face (1 = ON, 0 = OFF)
byte ALL[] = {B00000000,B00000000,B00000000,B00000000,B00000000,B00000000,B00000000,B00000000};
byte   EX[] = {B11111111,B11101111,B11101111,B11101111,B11101111,B11111111,B11101111,B11111111};
byte   A[] = {B11111111,B11000011,B10011001,B10011001,B10000001,B10011001,B10011001,B10011001};
byte   B[] = {B10000111,B10110111,B10110111,B10001111,B10110111,B10111011,B10111011,B10000011};
byte   C[] = {B11111111,B11100001,B11011111,B10111111,B10111111,B10111111,B11011111,B11100001};
byte   D[] = {B11111111,B11000111,B11011011,B11011101,B11011101,B11011011,B11000111,B11111111};
byte   E[] = {B11111111,B11000011,B11011111,B11000111,B11011111,B11011111,B11000011,B11111111};
byte   F[] = {B11111111,B11000011,B11011111,B11000111,B11011111,B11011111,B11011111,B11111111};
byte   G[] = {B11111111,B11000001,B11011111,B11011111,B11010001,B11011101,B11000001,B11111111};
byte   H[] = {B11111111,B11011011,B11011011,B11000011,B11011011,B11011011,B11011011,B11111111};
byte   I[] = {B11111111,B11000111,B11101111,B11101111,B11101111,B11101111,B11000111,B11111111};
byte   J[] = {B11111111,B11100011,B11110111,B11110111,B11110111,B11010111,B11000111,B11111111};
byte   K[] = {B11111111,B11011011,B11010111,B11001111,B11010111,B11011011,B11011011,B11111111};
byte   L[] = {B11111111,B11011111,B11011111,B11011111,B11011111,B11011111,B11000011,B11111111};
byte   M[] = {B11111111,B11111111,B10111011,B01010101,B01101101,B01111101,B01111101,B11111111};
byte   N[] = {B11111111,B11011101,B11001101,B11010101,B11011001,B11011101,B11111111,B11111111};
byte   O[] = {B11111111,B11000011,B10111101,B10111101,B10111101,B10111101,B11000011,B11111111};
byte   P[] = {B11111111,B11000111,B11011011,B11011011,B11000111,B11011111,B11011111,B11111111};
byte   Q[] = {B11111111,B11000011,B10111101,B10111101,B10111101,B10111001,B11000001,B11111110};
byte   R[] = {B11111111,B11000111,B11011011,B11011011,B11000111,B11011011,B11011011,B11111111};
byte   S[] = {B11111111,B11000011,B11011111,B11000011,B11111011,B11111011,B11000011,B11111111};
byte   T[] = {B11111111,B10000011,B11101111,B11101111,B11101111,B11101111,B11101111,B11111111};
byte   U[] = {B11111111,B10111101,B10111101,B10111101,B10111101,B10111101,B11000011,B11111111};
byte   V[] = {B11111111,B11011101,B11011101,B11011101,B11101011,B11101011,B11110111,B11111111};
byte   W[] = {B11111111,B01111101,B01101101,B10101011,B10101011,B11010111,B11111111,B11111111};
byte   X[] = {B11111111,B10111101,B11011011,B11100111,B11100111,B11011011,B10111101,B11111111};
byte   Y[] = {B11111111,B10111011,B11010111,B11101111,B11101111,B11101111,B11101111,B11111111};
byte   Z[] = {B11111111,B11000011,B11111011,B11110111,B11101111,B11011111,B11000011,B11111111};

byte   DASH[] = {B11111111,B11111111,B11111111,B11111111,B11111111,B11111111,B11111111,B10000001};
byte   SMILE[] = {B11111111,B11011011,B11011011,B11111111,B10111101,B11011011,B11100111,B11111111};
byte   LEFTTURN[] = {B11101101,B11011011,B10110111,B01101111,B01101111,B10110111,B11011011,B11101101};
byte   RIGHTTURN[] = {B10110111,B11011011,B11101101,B11110110,B11110110,B11101101,B11011011,B10110111};
byte   PARKLIGHT[] = {B00000000,B01111110,B01000010,B01011010,B01011010,B01000010,B01111110,B00000000};
byte   NOLIGHT[] = {B11111111,B11111111,B11111111,B11111111,B11111111,B11111111,B11111111,B11111111};

float   timeCount = 0;
boolean isRightturn = false;
boolean isLeftturn = false;

void setup(){
    Serial.begin(9600);
    for (byte   i = 2; i <= 13; i++)
    pinMode(i, OUTPUT);
    pinMode(A0, OUTPUT);
    pinMode(A1, OUTPUT);
    pinMode(A2, OUTPUT);
    pinMode(A3, OUTPUT);

    pinMode(A5, INPUT_PULLUP);
}

void   loop() {
  if((millis() - millisNow) > 500){
    millisNow = millis();
    timeCount += 1;
  }
  
  if(timeCount ==  0) drawScreen(S);  
  else if (timeCount ==  1) drawScreen(A);  
  else if (timeCount ==  2) drawScreen(M);  
  else if (timeCount ==  3) drawScreen(U);  
  else if (timeCount ==  4) drawScreen(E);  
  else if (timeCount ==  5) drawScreen(L);  
  else if (timeCount ==  6) drawScreen(DASH);
  else if (timeCount ==  7) drawScreen(A);
  else if (timeCount ==  8) drawScreen(G);  
  else if (timeCount ==  9) drawScreen(Y);  
  else if (timeCount ==  10) drawScreen(A);  
  else if (timeCount ==  11) drawScreen(P);  
  else if (timeCount ==  12) drawScreen(O);  
  else if (timeCount ==  13) drawScreen(N);  
  else if (timeCount ==  14) drawScreen(G);
  else if (timeCount ==  15) drawScreen(SMILE);
  else if (timeCount ==  16) drawScreen(LEFTTURN);     
  else if (timeCount ==  17) drawScreen(RIGHTTURN);     
  else if (timeCount ==  18) drawScreen(PARKLIGHT);             
  else if (timeCount ==  19) drawScreen(NOLIGHT);  
  else timeCount   = 0;

}

void  drawScreen(byte buffer2[]){ 
   // Turn on each   row in series
    for (byte i = 0; i < 8; i++)        // count next row
     {
         digitalWrite(rows[i], HIGH);    //initiate whole row
        for (byte   a = 0; a < 8; a++)    // count next row
        {
          // if You set   (~buffer2[i] >> a) then You will have positive
          digitalWrite(col[a],   (buffer2[i] >> a) & 0x01); // initiate whole column
          
          delayMicroseconds(100);        // uncoment deley for diferent speed of display
          //delayMicroseconds(1000);
           //delay(10);
          //delay(100);
          
          digitalWrite(col[a],   1);      // reset whole column
        }
        digitalWrite(rows[i], LOW);      // reset whole row
        // otherwise last row will intersect with next   row
    }
}
