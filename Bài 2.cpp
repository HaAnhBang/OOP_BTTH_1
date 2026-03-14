#include <iostream>

using namespace std;

//hàm tính ước chung lớn nhất
int ucln(int x, int y) {
   while (y) {		//lặp đến khi y = 0
      x %= y;		//lấy phần dư của x chia y
      swap(x, y); 	//đổi chỗ x = y , y = x%y
   }
   return x;		//khi y = 0 thì x là UCLN
}

//Cấu trúc của phân số
struct phanso {
   int tu, mau;
};

int main() {
   //input : nhập tự số và mẫu số của hai phân số
   phanso x, y;
   cin >> x.tu >> x.mau;
   cin >> y.tu >> y.mau;

   // in 1 nếu phân số thứ nhất lớn hơn
   if (x.tu * y.mau > y.tu * x.mau) cout << 1;

   // in 2 nếu phân số thứ hai lớn hơn
   if (x.tu * y.mau < y.tu * x.mau) cout << 2;

   // in "bang nhau" nếu hai phân số bằng nhau
   if (x.tu * y.mau == y.tu * x.mau) cout << "bang nhau";

   return 0;
}
