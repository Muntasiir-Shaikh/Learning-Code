#include <iostream.h>

class item
{
    int a;
    int b;

    public:

        void getdata(int x,int y) 
        {
            a=x;
            a=y;
        }
        void putdata()
        {
            cout<< "\n Value of a = "<<a;
            cout<< "\n Value of a = "<<b;
        }
        int main ()
        {
            item i;
            i.getdata(10,20);
            i.putdata();
            return 0;
        }

}