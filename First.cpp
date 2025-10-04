#include <stdio.h>

class Demo 
{
    public:
      int iNo1;
      int iNo2;

      Demo()
      {
        iNo1 = 0;
        iNo2 = 0;
      }

      Demo(int a , int b)
      {
        iNo1 = a;
        iNo2 = b;
      }

      ~Demo ()
      {
        //logic
      }
};

int main()
{
    Demo obj1;
    Demo obj2(11,21);

    return 0;
}