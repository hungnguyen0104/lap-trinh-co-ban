//3. Điểm trung bình của bài kiểm tra (Bắt buộc)
//Viết một chương yêu cầu nhập điểm của 5 bài kiểm tra. Chương trình thực hiện tính
//toán giá trị trung bình của 5 bài kiểm tra này sau đó hiển thị lên màn hình. Số được
//hiển thị phải được định dạng theo kí hiệu fixed-point, với độ chính xác là 1 đằng sau
//dấu phẩy.
#include <iostream>
#include <iomanip>
using namespace std;
int main(){
	double diem1,diem2,diem3,diem4,diem5;
	cout<<"nhap diem kiem tra so 1:";
	cin>>diem1;
	cout<<"nhap diem kiem tra so 2:";
	cin>>diem2;
	cout<<"nhap diem kiem tra so 3:";
	cin>>diem3;
	cout<<"nhap diem kiem tra so 4:";
	cin>>diem4;
	cout<<"nhap diem kiem tra so 5:";
	cin>>diem5;
	double dtb=(diem1+diem2+diem3+diem4+diem5)/5;
	 cout << fixed << showpoint << setprecision(1);
	 cout<<"diem trung binh la:"<<dtb;
	 return 0;
	 
}