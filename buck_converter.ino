#include "pwm.h"

PwmOut buckPWM(D6);

void setup() {
  buckPWM.begin(20000.0f, 41.0f);
}

void loop() {
}
