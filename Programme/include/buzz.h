#ifndef __BUZZ__
#define __BUZZ__

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <fcntl.h>
#include <errno.h>
#include <linux/input.h>
#include <wiringPi.h>
#include <softPwm.h>
#include <sys/time.h> 

#define BUZZ 40

void initbuzz();
void buzz();
void debuzz();

#endif