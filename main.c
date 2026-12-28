#include <stdio.h>
#include "config.h"
#include "speed.h"
#include "filter.h"
#include "protect.h"
int main(void){
    int rpm = speed(20);
    int filtered = filter(rpm);
    printf("rpm=%d filtered=%d trip=%d\n",rpm,filtered,trip(11));
    return !(rpm==60 && filtered==60 && !trip(10) && trip(11));
}

