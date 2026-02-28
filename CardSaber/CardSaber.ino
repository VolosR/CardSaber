#include <M5Cardputer.h>
#include <lvgl.h>
#include "ui.h"
#include "saberOn.h"
#include "saberOff.h"
#include "during.h"
#include "swing.h"
#include "swing2.h"
#include "swing3.h"
#include <FastLED.h>
#include <math.h>

static float ema = 0.0f;                 // smoothing
static uint32_t lastBeepMs = 0;

const uint32_t sr = 16000;
const uint32_t len_bytes = sizeof(during);
const uint32_t duration_ms = (len_bytes / 2) * 1000UL / sr;

lv_color_t shadow_colors[] = {
    lv_color_hex(0xFF0000), // crvena
    lv_color_hex(0x0000FF), // plava
    lv_color_hex(0x29d507), // zelena
    lv_color_hex(0xc000f5), // ljubičasta
    lv_color_hex(0xdbc114)  // žuta
};


bool deb=0;
bool deb2=0;
bool turnedOn=false;
int col=0;



#define butA 0
#define butB 12

#define NUM_LEDS     120
#define DATA_PIN     2  

#define BRIGHTNESS   200
#define LED_TYPE     WS2812B
#define COLOR_ORDER  GRB
// ====================

CRGB leds[NUM_LEDS];

String line1[3]={"PRESS TO","SAMSUNG","START"};
String line2[3]={"CHANGE","ON/OFF","STOP"};

// M5StickC Plus rezolucija
static constexpr uint16_t SCR_W = 135;
static constexpr uint16_t SCR_H = 240;

// stripe visina (RAM vs brzina)
static constexpr uint16_t BUF_LINES = 40;

// LVGL draw buffers
static lv_color_t buf1[SCR_W * BUF_LINES];
static lv_color_t buf2[SCR_W * BUF_LINES];

static lv_disp_draw_buf_t draw_buf;
static lv_disp_drv_t disp_drv;

static void my_disp_flush(lv_disp_drv_t *disp, const lv_area_t *area, lv_color_t *color_p)
{
  uint32_t w = (area->x2 - area->x1 + 1);
  uint32_t h = (area->y2 - area->y1 + 1);

  M5.Display.startWrite();
  M5.Display.setSwapBytes(true);

  M5.Display.setAddrWindow(area->x1, area->y1, w, h);
  M5.Display.pushPixels((uint16_t*)color_p, w * h);

  M5.Display.setSwapBytes(false); // vrati kako je bilo (da ne pokvariš druge draw pozive)
  M5.Display.endWrite();

  lv_disp_flush_ready(disp);
}




void setup()
{
  auto cfg = M5.config();
  M5Cardputer.begin(cfg);
  M5Cardputer.Speaker.begin();
  M5Cardputer.Speaker.setVolume(200);
  M5Cardputer.Display.setBrightness(60);

  pinMode(butB,INPUT_PULLUP); //side button
  pinMode(butA,INPUT_PULLUP);
  FastLED.addLeds<LED_TYPE, DATA_PIN, COLOR_ORDER>(leds, NUM_LEDS);
  FastLED.setBrightness(BRIGHTNESS);

 M5Cardputer.Display.setRotation(0);
  M5Cardputer.Display.fillScreen(BLACK);
  

  lv_init();

  lv_disp_draw_buf_init(&draw_buf, buf1, buf2, SCR_W * BUF_LINES);

  lv_disp_drv_init(&disp_drv);
  disp_drv.hor_res = SCR_W;
  disp_drv.ver_res = SCR_H;
  disp_drv.flush_cb = my_disp_flush;
  disp_drv.draw_buf = &draw_buf;
  lv_disp_drv_register(&disp_drv);

  ui_init();
}

void turnOnOff()
{
  if(col==0)
  fill_solid(leds, NUM_LEDS, CRGB::Red); 
  if(col==1)
  fill_solid(leds, NUM_LEDS, CRGB::Blue); 
  if(col==2)
  fill_solid(leds, NUM_LEDS, CRGB::Green); 
  if(col==3)
  fill_solid(leds, NUM_LEDS, CRGB::Purple); 
  if(col==4)
  fill_solid(leds, NUM_LEDS, CRGB::Yellow); 


if(turnedOn){  
M5.Speaker.playRaw((const int16_t*)saberon,sizeof(saberon)/2,16000,false);
for(int i=0;i<BRIGHTNESS;i=i+2)
{
  FastLED.setBrightness(i);  
   lv_bar_set_value(ui_Bar2, i, LV_ANIM_OFF);
   lv_timer_handler();
  FastLED.show();
  
}}

if(!turnedOn){ 
  M5.Speaker.playRaw((const int16_t*)saberoff,sizeof(saberoff)/2,16000,false); 
for(int i=BRIGHTNESS;i>0;i=i-2)
{
  FastLED.setBrightness(i);  
  FastLED.show();
  lv_bar_set_value(ui_Bar2, i, LV_ANIM_OFF);
  lv_timer_handler();
  delay(2);
}
  FastLED.setBrightness(0);
  FastLED.show();  
}
}


void loop()
{
  M5Cardputer.update();
  lv_timer_handler();

  if (M5Cardputer.Keyboard.isChange()) {
       if (M5Cardputer.Keyboard.isKeyPressed(KEY_ENTER)) { 
                   Serial.println("press");
                   turnedOn=!turnedOn;
                   turnOnOff();
            }

               if (M5Cardputer.Keyboard.isKeyPressed(';')) { 
                     M5.Speaker.tone(2000,50);
                  
                      col++;
                      if(col>4)
                      col=0;
                      lv_obj_set_style_shadow_color(ui_Bar2, shadow_colors[col] , LV_PART_INDICATOR);
                      lv_obj_set_pos(ui_indPNL, -54+(col*15), 113);  
            }

                  if (M5Cardputer.Keyboard.isKeyPressed('.')) { 
                     M5.Speaker.tone(2000,50);
                  
                      col--;
                      if(col<0)
                      col=4;
                      lv_obj_set_style_shadow_color(ui_Bar2, shadow_colors[col] , LV_PART_INDICATOR);
                      lv_obj_set_pos(ui_indPNL, -54+(col*15), 113);  
            }
   
    }

    




     if(digitalRead(butA)==0)
  {
    if(deb==0)
    {

       Serial.println("press");
      deb=1;
      turnedOn=!turnedOn;
      turnOnOff();

    }
  }else deb=0;

  if(digitalRead(butB)==0)
  {
    if(deb2==0)
    {

      M5.Speaker.tone(2000,50);
      deb2=1;
      col++;
      if(col>4)
      col=0;
      lv_obj_set_style_shadow_color(ui_Bar2, shadow_colors[col] , LV_PART_INDICATOR);
      lv_obj_set_pos(ui_indPNL, -54+(col*15), 113);  

    }
  }else deb2=0;
  

  
 if(turnedOn)
 {
 if (!M5.Speaker.isPlaying())
  M5.Speaker.playRaw((const int16_t*)during,sizeof(during)/2,16000,false); 

   float gx, gy, gz;
  M5.Imu.getGyroData(&gx, &gy, &gz);      // deg/s

  float omega = sqrtf(gx*gx + gy*gy + gz*gz);
  ema = 0.85f * ema + 0.15f * omega;
  const float THRESH = 220.0f;           // deg/s 
  const uint32_t COOLDOWN_MS = 350;

  if (ema > THRESH && (millis() - lastBeepMs) > COOLDOWN_MS) {

    int rr=random(0,3);
    if(rr==0)
    M5.Speaker.playRaw((const int16_t*)swing,sizeof(swing)/2,16000,false);     
    if(rr==1)
    M5.Speaker.playRaw((const int16_t*)swing2,sizeof(swing2)/2,16000,false);  
    if(rr==2)
    M5.Speaker.playRaw((const int16_t*)swing3,sizeof(swing3)/2,16000,false);    
    
    lastBeepMs = millis();
  }
 }

 

  

  int batt=M5.Power.getBatteryLevel();
  lv_bar_set_value(ui_batBar, batt, LV_ANIM_OFF);
  lv_label_set_text(ui_batLBL,String(M5.Power.getBatteryVoltage()).c_str());
 
  delay(5);
}
