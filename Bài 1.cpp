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

int main() {
   //input : nhập tự số x và mẫu số y của phân số
   int x, y;
   cin >> x >> y;

   //trường hợp y = 0 (không xác định) nên không in ra phân số
   if (y == 0) return 0;

   int n = ucln(x, y);

   //trường hợp y = 1 sẽ chỉ in ra tử số
   if (y / n == 1) {
      cout << x / n;
      return 0;
   }

   //trường hợp âm thì dấu trừ sẽ đem lên tử
   if (y / n < 0) cout << -x / n << "/" << -y / n;

   //trường hợp còn lại
   else cout << x / n << "/" << y / n;
   return 0;
}

