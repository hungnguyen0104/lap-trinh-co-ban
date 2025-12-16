//5. Tỉ lệ nam và nữ
//Viết một chương trình yêu cầu người dùng nhập vào số lượng người nam và số lượng
//người nữ của một lớp. Chương trình sẽ hiển thị tỉ lệ phần trăm của nam và nữ ra màn hình.
//Gợi ý: Giả sử có 8 nam và 12 nữ trong một lớp. Do đó tổng sĩ số của lớp là 20. Tỉ lệ
//phần trăm của nam có thể được tính bằng công thức 8 : 20 = 0.4 hoặc 40 phần trăm. Tỉ
//lệ phần trăm của nữ có thể được tính bằng công thức 12 : 20 = 0.6 hoặc 60 phần trăm. 
#include <iostream>

using namespace std;
int main(){
    int slnam,slnu,tong;
    cout<<"nhap so luong nam:";
    cin>>slnam;
    cout<<"nhap so luong nu:";
    cin>>slnu;
    tong=slnam+slnu;
    
     tlnam=(double)slnam/tong;
     tlnu=(double)slnu/tong;
    cout<<"ti le nam la: "<<tlnam<<endl;
    cout<<"ti le nu la: "<<tlnu<<endl;
    return 0;
    
    
}