//2. Vị trí ngồi trên sân vận động
//Có 3 loại ghế ngồi trên một sân vận động. Với một môn bóng, các ghế hạng A với
//giá 15 đô la, các ghế hạng B có giá 12 đô la, và các ghế hạng C có giá là 9 đô la.
//Viết chương trình yêu cầu người dùng nhập số lượng vé cho mỗi hạng ghế và hiển
//thị tổng số tiền thu được từ các vé được bán ra. Hãy định dạng số tiền ở dạng kí hiệu
//fixed-point, với độ chính xác 2 số thập phân đằng sau dấu phẩy, và luôn hiển thị dấu
//phẩy thập phân trong mọi trường hợp.
#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int veA, veB, veC;
    double giaA = 15.0;
    double giaB = 12.0;
    double giaC = 9.0;

    cout << "Nhap so ve hang A: ";
    cin >> veA;
    cout << "Nhap so ve hang B: ";
    cin >> veB;
    cout << "Nhap so ve hang C: ";
    cin >> veC;
    double tongTien = veA * giaA + veB * giaB + veC * giaC;

    cout << fixed << showpoint << setprecision(2);
    cout << "Tong so tien thu duoc: $" << tongTien << endl;

    return 0;
}