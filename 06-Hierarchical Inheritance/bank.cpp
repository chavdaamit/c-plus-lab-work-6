// #include <iostream>
// using namespace std;

// class RBI
// {

// protected:
//     float rate;

// public:
//     void getROI()
//     {

//         rate = 0.0;

//         cout << "rate of interest: " << rate << endl;
//     }
// };

// class SBI : virtual public RBI
// {

// public:
//     void getROI()
//     {

//         rate = 5.5;

//         cout << "rate of interest: " << rate << endl;
//     }
// };

// class BOB : virtual public SBI
// {

// public:
//     void getROI()
//     {

//         rate = 4.6;

//         cout << "rate of interest: " << rate << endl;
//     }
// };

// class ICICI : virtual public BOB
// {
// public:
//     void getROI()
//     {

//         rate = 8.6;

//         cout << "rate of interest: " << rate << endl;
//     }
// };

// int main()
// {

//     RBI R;
//     R.getROI();

//     SBI S;
//     S.getROI();

//     BOB B;
//     B.getROI();

//     ICICI I;
//     I.getROI();
// };

#include <iostream>
using namespace std;

class CAR
{

protected:
    int rate;

public:
    void getROI()
    {

        rate = 878900.00;

        cout << "Swift car  price:  " << rate << endl;
    }
};

class Ertiga : virtual public CAR
{

public:
    void getROI()
    {

        rate = 107600;

        cout << "Ertiga car price:  " << rate << endl;
    }
};

class Sierra : virtual public Ertiga
{

public:
    void getROI()
    {

        rate = 1555000;

        cout << "Sierra car price:  " << rate << endl;
    }
};

class  creta : virtual public Sierra
{

    public:

    void getROI()
    {

        rate = 1245000;
        cout << "Creta car price:  " << rate << endl;
    }
};

int main()
{

    Ertiga E;
    E.getROI();

    CAR C;
    C.getROI();

    Sierra S;
    S.getROI();

    creta A;
    A.getROI();


    return 0;
}
