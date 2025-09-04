#include <iostream>
#include <string>
#include <vector>
#include "checkstuname.h"
using namespace std;

void kickstudent(vector<HocSinh>& arr, const string &name) {
    if(checkstuname(arr, name)) {
        for (int i = 0; i < (int)arr.size(); i++) {
         if (arr[i].ten == name) {
            arr.erase(arr.begin() + i);
            i--;
        }
    }
}
}