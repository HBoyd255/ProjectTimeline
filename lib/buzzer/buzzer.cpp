

#include "buzzer.h"

#include <Arduino.h>

void playBeep(int note, int duration) {
    tone(BUZZER_PIN, note, duration);
    delay(duration);
    noTone(BUZZER_PIN);
}