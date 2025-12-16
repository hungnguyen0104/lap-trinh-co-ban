//Một công ty điện tử bán một bo mạch với lợi nhuận là 35 phần trăm. Viết chương
//trình tính toán giá bán của một bo mạch có chi phí là 14.95 đô la. Hiện kết quả lên
//màn hình.
#include <iostream>
using namespace std;

int main() {
    double a,b,loinhuan;
    a=35;
    b=14.95;
    loinhuan=(a*b)/100;
    cout<<"loi mhuan la: "<<loinhuan<<"$";
    return 0;
    
}