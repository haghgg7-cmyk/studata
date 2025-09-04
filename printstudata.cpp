#include <iostream>
#include <string>
#include <vector>
#include "printstudata.h"
using namespace std;


void inthongtinhocsinh(const HocSinh& hs) {
    cout << "Ten: " << hs.ten << endl;
    cout << "Lop: " << hs.lop << endl;
    cout << "Tuoi: " << 2025 - hs.birthYear << " tuoi" << endl;
}