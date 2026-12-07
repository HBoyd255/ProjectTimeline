

#include "buzzer.h"

void playBeep(int note, int duration) {
    tone(BUZZER_PIN, note, duration);
    delay(duration);
    noTone(BUZZER_PIN);
    delay(2000);
    Serial.print(" note:");
    Serial.print(note);
    Serial.print(" duration:");
    Serial.println(duration);
}