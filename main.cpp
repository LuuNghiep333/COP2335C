#include <iostream>
#include <string>
#include "studentType.h"

using namespace std;
int main() {
    int classA_size = 10;
    studentType studentClassA[classA_size];
    studentClassA[9].setINFO("Nguyen Van A", 90, 90);
    
    for (int i = 0; i < classA_size; i++) {
        studentClassA[i].printINFO();
    }
    return 0;
}
