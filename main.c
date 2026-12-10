#include <stdio.h>
  #include <stdio.h>

int main() {
    float w, h, bmi;

    scanf("%f %f", &w, &h);

    h = h / 100;

    bmi = w / (h * h);

    if (bmi < 18.5) {
        printf("UNDERWEIGHT\n");
    }
    else if (bmi < 25) {
        printf("NORMAL\n");
    }
    else if (bmi < 30) {
        printf("OVERWEIGHT\n");
    }
    else {
        printf("OBESE\n");
    }

    return 0;
}

int main() {
  return 0;
}