#ifndef INPUTSTUDATA_H
#define INPUTSTUDATA_H

#include <iostream>
#include <string>
#include <vector>
#include "checkstuname.h"
using namespace std;



void nhapThongTinHocSinh(HocSinh& hs) {
        cout << "Nhap ten: ";
        getline(cin, hs.ten);
        cout << "Nhap nam sinh: ";
        cin >> hs.birthYear;
        cout << "Nhap lop: ";
        cin >> hs.lop;
        cin.ignore();
        cout << endl;
    }

#endif // INPUTSTUDATA_H
