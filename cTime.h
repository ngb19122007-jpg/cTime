#ifndef CTIME_H
#define CTIME_H
#include <iostream>
using namespace std;
class cTime
{
    public:
        cTime();
        cTime(int h, int m, int s);
        cTime operator+ (int iSeconds) const;
        cTime operator- (int iSeconds) const;
        //Nap chong toan tu++, --(Tien to)
        cTime& operator++();
        cTime& operator--();
        //Nap chong toan tu ++, --(Hau to)
        cTime operator++(int);
        cTime operator--(int);
        friend istream& operator>> (istream& in, cTime& time);
        friend ostream& operator<< (ostream& out, const cTime& time);


    private:
        int cgio, cphut, cgiay;
    void chuanHoa();
};

#endif // CTIME_H
