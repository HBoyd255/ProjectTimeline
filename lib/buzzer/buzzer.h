#ifndef BUZZER_H
#define BUZZER_H

#define BUZZER_PIN 14

#define BLEP_NOTE 900
#define BEEP_NOTE 1900
#define BUZZ_NOTE 3500

#define SHORT_DURATION 50
#define MEDIUM_DURATION 100
#define LONG_DURATION 300


void playBeep(int note, int duration);


#endif  // BUZZER_H