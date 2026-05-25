// g++ rnd16hex.cpp -o rnd16hex

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include <ostream>
#include <iostream>

using namespace std;

void hex_string(char str[], int length)
{
  //hexadecimal characters
  char hex_characters[]={'0','1','2','3','4','5','6','7','8','9','A','B','C','D','E','F'};
  
  int i;
  for(i=0;i<length;i++)
  {
    str[i]=hex_characters[rand()%16];
  }
  str[length]=0;
}


int main()
{
  int n,length;
  char hex[30] = { 0 };

  srand(time(0));
  hex_string(hex, 16);

  cout << hex << endl;

  return 0;
}
