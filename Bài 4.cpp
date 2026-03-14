#include <iostream>

using namespace std;

// Hàm kiểm tra năm nhuận
bool namNhuan(int y) {
   return (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
}

// Hàm tìm số ngày của một tháng
int soNgay(int m, int y) {
   // Nếu là năm nhuận và cả tháng 2 thì sẽ là 29 ngày ngược lại là 28 ngày
   if (m == 2) {
      if (namNhuan(y)) return 29;
      else return 28;
   }

   // Đặt điều kiện đối với các tháng có 30 ngày
   if (m == 4 || m == 6 || m == 9 || m == 11)
      return 30;

   return 31;
}

int main() {
   // Input: nhập ngày, tháng, năm
   int d, m, y;
   cin >> d >> m >> y;

   // Tăng ngày lên 1 để tìm ngày kế tiếp
   d++;

   // Nếu vượt quá số ngày của tháng thì sang tháng mới
   if (d > soNgay(m, y)) {
      d = 1;
      m++;
   }

   // Nếu vượt quá tháng 12 thì sang năm mới
   if (m > 12) {
      m = 1;
      y++;
   }

   // Output: in ra ngày kế tiếp
   cout << d << " " << m << " " << y;

   return 0;
}
