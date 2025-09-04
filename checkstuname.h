#ifndef CHECKSTUNAME_H
#define CHECKSTUNAME_H

#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct HocSinh {
    string ten;
    string lop;
    int birthYear;
};
bool checkstuname(const vector<HocSinh>& arr, const string& name);


#endif 
