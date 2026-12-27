#include <stdio.h>

#define DELAY 128000

struct my_time {
    int hours;
    int minutes;
    int seconds;
};

void display(struct my_time *t);
void update(struct my_time *t);
void delay(void);

int main(void)        // <-- You were missing main()
{
    struct my_time systime;

    systime.hours = 0;
    systime.minutes = 0;
    systime.seconds = 0;

    for (;;) {        // infinite loop
        update(&systime);
        display(&systime);
    }

    return 0;   // unreachable but OK
}

void update(struct my_time *t)
{
    t->seconds++;
    if (t->seconds == 60) {
        t->seconds = 0;
        t->minutes++;
    }

    if (t->minutes == 60) {
        t->minutes = 0;
        t->hours++;
    }

    if (t->hours == 06)
        t->hours = 0;

    delay();
}

void display(struct my_time *t)
{
    printf("%02d:%02d:%02d\n", t->hours, t->minutes, t->seconds);
}

void delay(void)
{
    long int t;
    for (t = 0; t < DELAY; t++);   // simple busy-wait
}
