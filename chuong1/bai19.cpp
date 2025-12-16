//Nhiệt độ cao trung bình tháng 7 là 85 độ F ở New York City, 88 độ F ở Denver, và
//106 độ F ở Phoenix. Viết chương trình tính toán và báo cáo nhiệt độ trung bình mới
//trong tháng 7 của các thành phố nếu nhiệt độ ở mỗi thành phố tăng lên 2%.
#include <iostream>
using namespace std;
int main() {
    double a,b,c;
    a=85+(85*2)/100;
    b=88+(88*2)/100;
    c=106+(106*2)/100;
    cout<<"nhiet do tb cua new york la: "<<a<<"do F"<<endl;
    cout<<"nhiet do tb cua denver la: "<<b<<"do F"<<endl;
    cout<<"nhiet do tb cua phoenix la: "<<c<<"do F"<<endl;
    return 0;
}