//6. Điều chỉnh các thành phần (Bắt buộc)
//Công thức làm bánh với các thành phần như sau:
//− 1.5 cốc đường
//− 1 cốc bơ
//− 2.75 cốc bột
//Với các phần như trên cho ra 48 chiếc bánh. Bạn hãy viết một chương trình yêu cầu
//người dùng nhập số lượng chiếc bánh mà họ muốn làm, sau đó hiển thị ra tỉ lệ của
//các thành phần theo công thức trên để đủ làm được số chiếc bánh mà họ muốn.
#include <iostream>
using namespace std;
int main(){
	int slbanh;
	//một chiếc bánh cần
    double cocbot,cocbo,cocduong,cocbotcan,cocbocan,cocduongcan;
	cocbot=(double)1.5/48;
	cocbo=(double)1/48;
	cocduong=(double)2.75/48;

    cout<<"nhap so luong ban h muon lam: ";
    cin>>slbanh;
    cocbotcan=slbanh*cocbot;
    cocbocan=slbanh*cocbo;
    cocduongcan=slbanh*cocduong;
    cout<<"can "<<cocbotcan<<" coc bot"<<endl;
    cout<<"can "<<cocbocan<<" coc bo"<<endl;
    cout<<"can "<<cocduongcan<<" coc duong"<<endl;
    
    return 0;
}
