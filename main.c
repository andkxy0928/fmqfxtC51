#include <REGX52.H>
#include <INTRINS.H>

#define C4 262
#define D4 294
#define E4 330
#define F4 349
#define G4 392
#define A4 440
#define B4 494
#define C5 523
#define D5 588
#define E5 660

sbit bizz=P2^5;

unsigned int timer_reload = 0;

void Delayms(unsigned int xms)    //@11.0592MHz
{
    unsigned char data i, j;
    while (--xms){
    _nop_();
    i = 2;
    j = 199;
    do
    {
        while (--j);
    } while (--i);}
}

void Timer0Init(unsigned int freq){
    if(freq == 0){TR0 = 0;}
    TMOD &= 0xF0;
    TMOD |= 0x01;
    timer_reload = 65536 - (11059200UL / 12 / 2 / freq);
    TH0 = timer_reload >> 8;
    TL0 = timer_reload & 0xFF;
    ET0 = 1;
    EA = 1;
    TR0 = 1;
}

void Timer0_ISR() interrupt 1{
    TH0 = timer_reload >> 8;
    TL0 = timer_reload & 0xFF;
    bizz = ~bizz;
}


void main()
{
    
    while(1){

        Timer0Init(262);
Delayms(250);
Timer0Init(294);
Delayms(250);
Timer0Init(330);
Delayms(250);
Timer0Init(392);
Delayms(250);
Timer0Init(440);
Delayms(1500);
Timer0Init(392);
Delayms(250);
Timer0Init(440);
Delayms(250);
Timer0Init(523);
Delayms(250);
Timer0Init(494);
Delayms(250);
Timer0Init(440);
Delayms(83);
Timer0Init(494);
Delayms(84);
Timer0Init(440);
Delayms(83);
Timer0Init(392);
Delayms(250);
Timer0Init(440);
Delayms(500);
Timer0Init(330);
Delayms(250);
Timer0Init(392);
Delayms(250);
Timer0Init(440);
Delayms(1000);
Timer0Init(0);
Delayms(250);
Timer0Init(440);
Delayms(250);
Timer0Init(494);
Delayms(250);
Timer0Init(523);
Delayms(250);
Timer0Init(588);
Delayms(250);
Timer0Init(660);
Delayms(250);
Timer0Init(660);
Delayms(750);
Timer0Init(588);
Delayms(250);
Timer0Init(523);
Delayms(250);
Timer0Init(494);
Delayms(250);
Timer0Init(440);
Delayms(1500);
Timer0Init(392);
Delayms(250);
Timer0Init(440);
Delayms(250);
Timer0Init(523);
Delayms(250);
Timer0Init(494);
Delayms(250);
Timer0Init(440);
Delayms(83);
Timer0Init(494);
Delayms(84);
Timer0Init(440);
Delayms(83);
Timer0Init(392);
Delayms(250);
Timer0Init(440);
Delayms(500);
Timer0Init(392);
Delayms(250);
Timer0Init(588);
Delayms(250);
Timer0Init(440);
Delayms(500);
Timer0Init(392);
Delayms(250);
Timer0Init(588);
Delayms(250);
Timer0Init(440);
Delayms(500);
Timer0Init(392);
Delayms(250);
Timer0Init(294);
Delayms(250);
Timer0Init(440);
Delayms(1000);
Timer0Init(262);
Delayms(250);
Timer0Init(294);
Delayms(250);
Timer0Init(330);
Delayms(250);
Timer0Init(392);
Delayms(250);
Timer0Init(440);
Delayms(1500);
Timer0Init(392);
Delayms(250);
Timer0Init(440);
Delayms(250);
Timer0Init(523);
Delayms(250);
Timer0Init(494);
Delayms(250);
Timer0Init(440);
Delayms(83);
Timer0Init(494);
Delayms(84);
Timer0Init(440);
Delayms(83);
Timer0Init(392);
Delayms(250);
Timer0Init(440);
Delayms(500);
Timer0Init(330);
Delayms(250);
Timer0Init(392);
Delayms(250);
Timer0Init(440);
Delayms(1000);
Timer0Init(0);
Delayms(250);
Timer0Init(440);
Delayms(250);
Timer0Init(494);
Delayms(250);
Timer0Init(523);
Delayms(250);
Timer0Init(588);
Delayms(250);
Timer0Init(660);
Delayms(250);
Timer0Init(660);
Delayms(750);
Timer0Init(588);
Delayms(125);
Timer0Init(660);
Delayms(125);
Timer0Init(523);
Delayms(125);
Timer0Init(588);
Delayms(125);
Timer0Init(494);
Delayms(125);
Timer0Init(523);
Delayms(125);
Timer0Init(440);
Delayms(1500);
Timer0Init(0);
Delayms(250);
Timer0Init(440);
Delayms(250);
Timer0Init(392);
Delayms(250);
Timer0Init(440);
Delayms(250);
Timer0Init(523);
Delayms(250);
Timer0Init(494);
Delayms(250);
Timer0Init(523);
Delayms(83);
Timer0Init(588);
Delayms(84);
Timer0Init(523);
Delayms(83);
Timer0Init(588);
Delayms(250);
Timer0Init(660);
Delayms(500);
Timer0Init(588);
Delayms(250);
Timer0Init(523);
Delayms(250);
Timer0Init(523);
Delayms(375);
Timer0Init(494);
Delayms(375);
Timer0Init(440);
Delayms(250);
Timer0Init(494);
Delayms(500);
Timer0Init(330);
Delayms(250);
Timer0Init(494);
Delayms(250);
Timer0Init(494);
Delayms(125);
Timer0Init(523);
Delayms(125);
Timer0Init(440);
Delayms(1000);
    }
    //P2=0xAA1010 1010
}