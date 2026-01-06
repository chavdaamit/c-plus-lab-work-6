
#include <iostream>

using namespace std;

class RBI
{

protected:
    float rate;

public:
    void getROI()
    {

        rate = 3.3;

        cout << "rate  of interest:  " << rate << endl;
    }
};

class SBI : virtual public RBI
{

public:
    void getROI()
    {

        rate = 5.5;

        cout << "rate of interest:  " << rate << endl;
    }
};

class BOB : virtual public SBI
{

public:
    void getROI()
    {

        rate = 6.6;

        cout << "rate of interest:  " << rate << endl;
    }
};

class ICICI : virtual public BOB
{

public:
    void getROI()
    {

        rate = 8.8;

        cout << "rate  of interest:  " << rate << endl;
    }
};

int main()
{

    SBI S;
    S.getROI();


    RBI R;
    R.getROI();

    BOB B;
    B.getROI();

    ICICI I;
    I.getROI();


    return 0;
}
