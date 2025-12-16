//Kathryn đã mua 750 cổ phiếu với giá 35.00 USD / cổ phiếu. Cô ấy phải trả cho người
//môi giới chứng khoán của mình khoản hoa hồng 2% cho giao dịch. Viết một chương
//trình tính toán và hiển thị như sau:
//− Số tiền thanh toán cho cổ phiếu (không có hoa hồng).
//− Số tiền hoa hồng.
//− Tổng số tiền đã thanh toán (tổng cho cổ phiếu cộng với tiền hoa hồng).
#include <iostream>
using namespace std;

int main() {
    double a,b,c;
    a=750*35.00;
    b=(a*2)/100;
    c=a+b;
    cout<<"so tien mua co phieu la: "<<a<<"$"<<endl;
    cout<<"so tien Hoa hong: "<<b<<"$"<<endl;
    cout<<"so tien phai tra la: "<<c<<"$"<<endl;
    return 0;
}