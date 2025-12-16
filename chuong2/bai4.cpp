//4. Lượng mưa trung bình
//Viết một chương trình tính toán lượng mưa trung bình trong 3 tháng. Chương trình
//yêu cầu người dùng nhập vào tên của mỗi tháng, như là June, July; và lượng mưa
//(đơn vị đo là inches) của mỗi tháng. Sau đó chương trình hiển thị ra thông báo tương
//tự như sau:
//“Lượng mưa trung bình của tháng June, July, và August là 6.72 inches.”.


#include <iostream>
#include <string>
using namespace std;
int main(){
	double mua1,mua2,mua3;
	string a,b,c;
	cout<<"nhap ten thang thu nhat:";
	cin>>a;
	cout<<"nhap luong mua thang thu nhat:";
	cin>>mua1;
	cout<<"nhap ten thang thu hai:";
	cin>>b;
	cout<<"nhap luong mua thang thu hai:";
	cin>>mua2;
	cout<<"nhap ten thang thu ba:";
	cin>>c;
	cout<<"nhap luong mua thang thu ba:";
	cin>>mua3;
	
	double muatb=(mua1+mua2+mua3)/3;
	cout<<"luong mua trung binh cua 3 thang "<<a<<b<<","<<c<<"la:"<<muatb<<" inches";
	return 0;
	
	
}
