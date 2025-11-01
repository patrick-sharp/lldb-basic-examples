#include <stdio.h>

void func2() {
  int *px = NULL;
  *px = 7;
}

void func1() {
  func2();
}

void loop() {
  for (int i = 0; i < 10; i++) {
    printf("i = %i", i);
  }
}

int main() {
  func1();
  loop();
  return 0;
}
