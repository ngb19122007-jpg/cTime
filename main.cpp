#include <iostream>
#include "cTime.h"
using namespace std;


int main() {
    cTime t1;
    cout<<"Hay bat dau nhap";
    cin >> t1;
    cout << "Thoi gian ban dau vua nhap: " << t1 <<endl;


    // 2. Kiểm tra toán tử cộng (+) thêm số giây
    int Add;
    cout<<"Hay nhap vao Add: ";
    cin>>Add;
    cTime t2 = t1 + Add;
    cout << "Cong them " << Add << " giay: " << t2 <<endl;

    // 3. Kiểm tra toán tử trừ (-) bớt số giây
    int Sub;
    cout<<"Hay nhap vao Sub: ";
    cin>>Sub;
    cTime t3 = t1 - Sub;
    cout << "Tru bot " << Sub << " giay: " << t3 <<endl;

    // 4. Kiểm tra toán tử ++ (Tiền tố)
    cout << "Thuc hien ++t1 (Tang 1 giay va in luon): " << ++t1 <<endl;
    cout << "Gia tri t1 hien tai: " << t1 <<endl;

    // 5. Kiểm tra toán tử ++ (Hậu tố)
    cout << "Thuc hien t1++ (In gia tri cu truoc): " << t1++ << endl;
    cout << "Gia tri t1 sau khi tang xong: " << t1 << endl;


    // 6. Kiểm tra toán tử -- (Tiền tố)
    cout << "Thuc hien --t1 (Giam 1 giay va in luon): " << --t1 << endl;

    // 7. Kiểm tra toán tử -- (Hậu tố)
    cout << "Thuc hien t1-- (In gia tri cu truoc): " << t1-- << endl;
    cout << "Gia tri t1 cuoi cung: " << t1 << endl;

    return 0;
}
