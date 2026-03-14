#include <iostream>

using namespace std;

//hàm tính ước chung lớn nhất
int ucln(int x, int y) {
   while (y) { //lặp đến khi y = 0
      x %= y; //lấy phần dư của x chia y
      swap(x, y); //đổi chỗ x = y , y = x%y
   }
   return x; //khi y = 0 thì x là UCLN
}

// Hàm tính tổng hai phân số
void tong(int x1, int x2, int y1, int y2) {
   int tu = x1 * y2 + x2 * y1;
   int mau = x2 * y2;
   int n = ucln(tu, mau);

   // Output: in ra kết quả tổng hai phân số sau khi rút gọn
   if (mau / n < 0) cout << -tu / n << "/" << -mau / n;
   if (mau / n == 1) cout << tu / n;
   if (mau / n > 1) cout << tu / n << "/" << mau / n;
}

// Hàm tính hiệu hai phân số
void hieu(int x1, int x2, int y1, int y2) {
   int tu = x1 * y2 - x2 * y1;
   int mau = x2 * y2;
   int n = ucln(tu, mau);

   // Output: in ra kết quả hiệu hai phân số sau khi rút gọn
   if (mau / n < 0) cout << -tu / n << "/" << -mau / n;
   if (mau / n == 1) cout << tu / n;
   if (mau / n > 1) cout << tu / n << "/" << mau / n;
}

// Hàm tính tích hai phân số
void tich(int x1, int x2, int y1, int y2) {
   int tu = x1 * y1;
   int mau = x2 * y2;
   int n = ucln(tu, mau);

   // Output: in ra kết quả tích hai phân số sau khi rút gọn
   if (mau / n < 0) cout << -tu / n << "/" << -mau / n;
   if (mau / n == 1) cout << tu / n;
   if (mau / n > 1) cout << tu / n << "/" << mau / n;
}

// Hàm tính thương hai phân số
void thuong(int x1, int x2, int y1, int y2) {
   int tu = x1 * y2;
   int mau = x2 * y1;
   int n = ucln(tu, mau);

   // Output: in ra kết quả thương hai phân số sau khi rút gọn
   if (mau / n < 0) cout << -tu / n << "/" << -mau / n;
   if (mau / n == 1) cout << tu / n;
   if (mau / n > 1) cout << tu / n << "/" << mau / n;
}
int main() {
   // Input: nhap hai phan so
   // phan so thu nhat: x1/x2
   // phan so thu hai: y1/y2
   int x1, x2, y1, y2;
   cin >> x1 >> x2;
   cin >> y1 >> y2;

   // Nếu mẫu số bằng 0 thì kết thúc chương trình
   if (x2 == 0 || y2 == 0) return 0;

   // Output: lần lượt in tổng, hiệu, tích, thương cua hai phân số
   tong(x1, x2, y1, y2);
   cout << endl;
   hieu(x1, x2, y1, y2);
   cout << endl;
   tich(x1, x2, y1, y2);
   cout << endl;
   thuong(x1, x2, y1, y2);

   return 0;
}
