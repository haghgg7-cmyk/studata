#include <iostream>
#include <string>
#include <vector>
#include "checkstuname.h"
using namespace std;



bool checkstuname(const vector<HocSinh>& arr, const string& name) {
    for (int i = 0; i < (int)arr.size(); i++) {
        if (arr[i].ten == name) {
            return true;
        }
    }
    return false;

}
