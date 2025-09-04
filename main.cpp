#include <iostream>
#include <string>
#include <vector>
#include "printstudata.h"
#include "inputstudata.h"
#include "checkstuname.h"
#include "kicknaddstu.h"
using namespace std;

int main() {
    const int studentCount = 5;
    vector<HocSinh> arr(studentCount);

    cout << "Nhap thong tin hoc sinh:"<<endl;

    for (int i = 0; i < arr.size(); i++) {
        cout << "Hoc sinh thu " << i + 1 << endl;
        nhapThongTinHocSinh(arr[i]);
    }

    cout << "Thong tin hoc sinh:" << endl;

    for (int i = 0; i < studentCount; i++) {
        inthongtinhocsinh(arr[i]);
    }

    string a;
    cout << "Nhap ten hoc sinh can xoa: ";
    getline(cin, a);
    kickstudent(arr, a);
    for (int i = 0; i < studentCount; i++) {
        inthongtinhocsinh(arr[i]);
    }
    cout << "Nhap thong tin hoc sinh moi:" << endl;
    addstudent(arr);
    for (int i = 0; i < studentCount; i++) {
        inthongtinhocsinh(arr[i]);
    }

    return 0;
}