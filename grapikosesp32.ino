
// #include <Adafruit_GFX.h>    // Core graphics library
// #include <Adafruit_ST7789.h> // Hardware-specific library for ST7789
#include <SPI.h>
  // #define TFT_CS        8
  // #define TFT_RST        7 // Or set to -1 and connect to Arduino RESET pin
  // #define TFT_DC         9
#include <TFT_eSPI.h>

// Adafruit_ST7789 tft = Adafruit_ST7789(TFT_CS, TFT_DC, TFT_RST);
TFT_eSPI tft = TFT_eSPI();

void setup(void) {

  // tft.init(240, 320);           // Init ST7789 320x240
  tft.init();

  // SPI speed defaults to SPI_DEFAULT_FREQ defined in the library, you can override it here
  // Note that speed allowable depends on chip and quality of wiring, if you go too fast, you
  // may end up with a black screen some times, or all the time.
  // tft.setSPISpeed(40000000);
  
  tft.fillScreen(0x0000);
  tft.setRotation(1);
  tft.fillScreen(tft.color565(8,38,22));
  tft.fillRect(0,0,tft.width(),40,tft.color565(20,94,54));

  // tft.fillRect(0,0,tft.width(),80,tft.color565(136,8,8));
  tft.setCursor(15,15);
  tft.setTextColor(tft.color565(10,10,10));
  tft.setTextSize(2);
  tft.print("siemanko");
  tft.setTextColor(tft.color565(150,150,150));
  tft.setCursor(13,13);
  tft.print("siemanko"); 
  tft.setCursor(20,220);
  tft.setTextSize(1);
  tft.setTextColor(tft.color565(224,194,45));
  tft.print("Build using patched TFT_eSPI");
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

void loop() {
  delay(1000);
  tft.setTextSize(2);
  tft.setCursor(41,127);
  tft.setTextColor(tft.color565(135,40,181),tft.color565(8,38,22));
  tft.print(intr());

  // delay(1000);
  // tft.fillRect(cntr(40), 40, 40, 20, ConvertRGB(136,8,8));
}

