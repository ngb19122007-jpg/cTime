#include "cTime.h"
#include <iomanip>
#include<iostream>
using namespace std;

cTime::cTime(): cgio(0), cphut(0), cgiay(0){}
cTime::cTime(int h, int m, int s): cgio(h), cphut(m), cgiay(s){
    chuanHoa();
}
void cTime::chuanHoa(){
    if (cgiay>=60 || cgiay<0){
        cphut+=cgiay/60;
        cgiay%=60;
        if (cgiay<0){
            cgiay += 60;
            cphut--;
        }
    }
    if (cphut>=60 || cphut<0){
        cgio+=cphut/60;
        cphut%=60;
        if (cphut<0){
            cphut += 60;
            cgio--;
        }
    }
    cgio%=24;
    if (cgio<0){
        cgio+=24;
    }
}
cTime cTime::operator+ (int iSeconds) const {
    return cTime(cgio, cphut, cgiay+iSeconds);
}
cTime cTime::operator- (int iSeconds) const {
    return cTime(cgio, cphut, cgiay-iSeconds);
}
//Tien to(++t)
cTime& cTime::operator++(){
        cgiay++;
        chuanHoa();
        return *this;
}
cTime& cTime::operator--(){
    cgiay--;
    chuanHoa();
    return *this;
}
cTime cTime::operator++(int){
    cTime temp=*this;
    cgiay++;
    chuanHoa();
    return temp;
}
cTime cTime::operator--(int){
    cTime temp=*this;
    cgiay--;
    chuanHoa();
    return temp;
}
istream& operator>> (istream& in, cTime& time){
    cout<<"Nhap gio, phut, giay(cach nhau 1 khoang trang): ";
    in>> time.cgio>> time.cphut>> time.cgiay;
    time.chuanHoa();
    return in;
}
ostream& operator<< (ostream& out, const cTime& time){
    out<<setfill('0')<<setw(2)<<time.cgio<<":"
       <<setfill('0')<<setw(2)<<time.cphut<<":"
       <<setfill('0')<<setw(2)<<time.cgiay;
    return out;
}
