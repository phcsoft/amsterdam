///////////////////////////////////////////////////////////////////////////////
// File: musalm.cpp
// Describe: Ring a series of chimes every 15 minutes.
// System: Linux x86_64
// Build: g++ musalm.cpp -std=c++20 -m64 -march=x86-64 -g -static-libgcc -static-libstdc++ -I${LD_LIBRARY_PATH} -L${LD_LIBRARY_PATH} -l:phcutils.o -o musalm
// Author: Philip H. Corcoran (PHC) philip@phcsoft.com
// Date: 2024-06-03 PHC Created.
///////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <signal.h>
#include <chrono>
#include <iostream>
#include <thread>

#include "phcutils.h"
namespace utl = phcutils;

utl::seconds_t StartEpochSec = 0;
utl::seconds_t Seconds = 0;

// Whistle
void whistle()
{
    system("aplay -q  /home/phcsoft/Documents/Audio/whistle.wav &");
    utl::WriteSyslog("whistle");
} // whistle

// Chime.
void chime()
{
    system("aplay -q  /home/phcsoft/Documents/Audio/chime-356831.wav &");
    utl::WriteSyslog("chime");
} // chime

// Gong.
void dong()
{
    system("aplay -q  /home/phcsoft/Documents/Audio/clock-chime-88027.wav &");
    utl::WriteSyslog("dong");
} // dong

const utl::seconds_t ONE_MINUTE = 60;
const utl::seconds_t ONE_HOUR = 60*ONE_MINUTE;
const utl::seconds_t TEN_MINUTES = 10*ONE_MINUTE;
const utl::seconds_t FIFTEEN_MINUTES = 15*ONE_MINUTE;

void TickSec()
{
   Seconds = utl::EpochSec() - StartEpochSec;
   // std::cout << "Seconds: " << Seconds << std::endl;
   if ((Seconds % ONE_HOUR) == 0)
   {
       whistle();
   }
   else if ((Seconds % TEN_MINUTES) == 0)
   {
       chime();
   }
   else if ((Seconds % FIFTEEN_MINUTES) == 0)
   {
       dong();
   } // if
   alarm(1); // Once each second.
} // TickSec

// SIGALRM handler.
void sig_handler(int signum)
{
   switch (signum)
   {
   case SIGALRM:
       TickSec();
       break;

   default:
      break;
   } // switch
} // sig_handler

int main(int argc, char* argv[])
{
   StartEpochSec = utl::EpochSec();

   whistle();

   signal(SIGALRM, sig_handler);
   alarm(1); // Once each second.

   // Quit after four hours.
   while (Seconds < 4*60*60)
   {
       std::this_thread::sleep_for(std::literals::chrono_literals::operator""s(1));
   } // while

   whistle();

   return EXIT_SUCCESS;
} // main
