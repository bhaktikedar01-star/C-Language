#include<stdio.h>

int main()
{
  int iNo1 = 10;
  const int iNo2 = 20;

  /// Below lines generates error

  iNo1++;   // iNo = iNo1 + 1;
  iNo2++;   // iNo = iNo2 + 1;
  iNo2 =  30;



    return 0;
}