
#include <Adafruit_GFX.h>    // Core graphics library
#include <Adafruit_ST7789.h> // Hardware-specific library for ST7789
#include <SPI.h>
  #define TFT_CS        7
  #define TFT_RST        8 // Or set to -1 and connect to Arduino RESET pin
  #define TFT_DC         9


Adafruit_ST7789 tft = Adafruit_ST7789(TFT_CS, TFT_DC, TFT_RST);



void setup(void) {

  tft.init(240, 320);           // Init ST7789 320x240


  // SPI speed defaults to SPI_DEFAULT_FREQ defined in the library, you can override it here
  // Note that speed allowable depends on chip and quality of wiring, if you go too fast, you
  // may end up with a black screen some times, or all the time.
  // tft.setSPISpeed(40000000);
  
  tft.fillScreen(0x0000);
  tft.setRotation(3);
  tft.fillScreen(ConvertRGB(8,38,22));
  tft.fillRect(0,0,tft.width(),40,ConvertRGB(20,94,54));

  // tft.fillRect(0,0,tft.width(),80,ConvertRGB(136,8,8));
  tft.setCursor(15,15);
  tft.setTextColor(ConvertRGB(10,10,10));
  tft.setTextSize(2);
  tft.print("siemanko");
}
int s =1;
int m =0;
int h =0;
String verify(int chk_int){
  if(chk_int < 10){
    return "0" + String(chk_int);
  }else{return String(chk_int);}
}
String intr(){
  String str;
  s++;
  if(s >= 60){
    m++;
    s=0;
  }else if (m >= 60) {
    h++;
    m=0;
  }
  str = "HH: " + verify(h)+" MM: " + verify(m) +" SS: " + verify(s);
  return str;
}
int cntr(int width){
  int r = (tft.width()/2)-(width/2);
  return r;
}
word ConvertRGB( byte R, byte G, byte B)
{
  return ( ((R & 0xF8) << 8) | ((G & 0xFC) << 3) | (B >> 3) );
}
void loop() {
  delay(1000);
  tft.setTextColor(ConvertRGB(150,150,150));
  tft.setCursor(13,13);
  tft.print("siemanko"); 
  tft.setCursor(41,127);
  tft.setTextColor(ConvertRGB(110,110,110),ConvertRGB(8,38,22));
  tft.print(intr());

  // delay(1000);
  // tft.fillRect(cntr(40), 40, 40, 20, ConvertRGB(136,8,8));
}

