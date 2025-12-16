//7. Rạp chiếu phim
//Một rạp chiếu phim được giữ lại 20% tổng doanh thu thu được từ việc bán vé. Phần
//còn lại chuyển cho nhà phân phối phim. Viết chương trình tính số tiền cho phòng vé
//và nhà phân phối. Chương trình cần yêu cầu nhập tên phim, số vé cho người lớn và
//số vé cho trẻ em đã được bán.
//Biết:
//- Giá vé cho người lớn là 10 đô la;
//- Giá vé cho trẻ em là 6 đô la.
#include <iostream>
#include <string>
using namespace std;
int main(){
	string tenphim;
	int slvelon,slvenho,tongdt;
	double dtrapchieu,dtnhapp;
	cout<<"nhap ten phim: ";
	cin>>tenphim;
	cout<<"nhap so ve nguoi lon: ";
	cin>>slvelon;
	cout<<"nhap so ve tre em: ";
	cin>>slvenho;
	tongdt=slvelon*10+slvenho*6;
	dtrapchieu=tongdt*0.2;
	dtnhapp=tongdt-dtrapchieu;
	cout<<"doanh thu rap chieu kiem duoc tu phim "<<tenphim<<" la: "<<dtrapchieu<<"$"<<endl;
	cout<<"doanh thu nha phan phoi kiem duoc tu phim "<<tenphim<<" la: "<<dtnhapp<<"$"<<endl;
	return 0;
	
	 
	
    
}