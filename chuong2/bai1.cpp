//1. Số dặm trên mỗi Gallon (Bắt buộc)
//Viết chương trình tính toán mức tiêu thụ xăng của ô tô. Chương trình này sẽ yêu cầu
//người dùng nhập số gallon xăng xe có thể chứa, và nhập số dặm nó có thể đi được khi
//được đổ đầy xăng. Sau đó nó sẽ hiển thị số dặm có thể được lái đi trên mỗi gallon xăng.

#include <iostream>
using namespace std;
int main(){
    double a,b,c;
    cout<<"nhap gallon xang cua xe:";
    cin>>a;
    cout<<"nhap so dam xe di duoc khi do day xang:";
    cin>>b;
    c=b/a;
    cout<<"so dam xe co the di tren moi gallon xang là:"<<c;
    return 0;
}