#include<iostream>
using namespace std;
int main()
{
    /*
      Phân tích bài toán cần làm rõ:
      - Input là gì? (Dữ liệu đầu vào)
      - Output là gì? (Dữ liệu đầu ra)
      - Prosess các bước thực hiện?

      Input: 50 và 100
      Output: Tính tổng 2 số nguyên và gán cho biến total
      Prosess: 
        B1: Khai báo biến a, b, total
        B2: Gán giá trị cho a, b
        B3: Tính tổng a + b và gán giá trị cho total
        B4: In kết quả ra màn hình
    */
        // B1: Khai báo biến a, b, total
        int a, b, total;//defalt = 0
        // B2: Gán giá trị cho a, b
        a = 50;
        b = 100;
        // B3: Tính tổng và gán giá trị cho total
        total = a + b;
        // B4: In kết quả ra màn hình
        cout<< "a + b = "<< total;
   return 0;
} 