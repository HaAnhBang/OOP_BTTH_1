#include <iostream>

using namespace std;

// Cấu trúc học sinh và điểm môn toán và văn
struct hocsinh {
   string hoten;
   float toan, van;
};

int main() {
   // Khai báo một học sinh
   hocsinh x;

   // Input: nhập họ tên học sinh
   getline(cin, x.hoten);

   // Input: nhập điểm toán và điểm văn
   cin >> x.toan >> x.van;

   // Tính điểm trung bình
   float dtb = (x.toan + x.van) / 2;

   // Output: in thông tin hoc sinh và điểm trung bình
   cout << "Ho ten: " << x.hoten << endl;
   cout << "Diem trung binh: " << dtb;

   return 0;
}
