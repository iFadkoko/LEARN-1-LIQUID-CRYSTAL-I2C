#include <LiquidCrystal_I2C.h>

// lcd 16x2
#define I2C_ADDR 0x27
#define LCD_COLUMNS 16
#define LCD_LINES 2

// lcd 24x4
//#define I2C_ADDR 0x27
//#define LCD_COLUMNS 16
//#define LCD_LINES 2

int counter = 11;

LiquidCrystal_I2C lcd(I2C_ADDR, LCD_COLUMNS, LCD_LINES);
void setup() {
  //lcd init
  lcd.init();
  lcd.backlight();
  //set text untuk text static
  lcd.setCursor(0, 0);
  lcd.print("BOMB TIMER"); //jangan anggap aku terrorist paman cuman ter-ifluens sama counter strike 2 XD :)
}

void loop() {
  //set text untuk text dinamic 
  lcd.setCursor(0, 1);
  lcd.print("   "); //untuk menhapus jejak 0 yang tersisa (karena lcd membaca nya setiap colum dan bila tidak di hapus bakal membekas di memorinya)
  counter = counter - 1;
  lcd.setCursor(0, 1);
  lcd.print(counter);
  if (counter == 0){
    counter = 11;
  } else{

  }
  delay(1000);
}
