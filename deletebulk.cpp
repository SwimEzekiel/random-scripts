#include <cstdio>
#include <iostream>
using namespace std;

int main(){
    
    cout << "PROGRAM STARTED" << endl;
    
    for (int i = 1; i <= 10000000; i++){
        int status = remove("Downloads/Safespace Mod - Discord Bot/file%d.txt", i);

        if (status != 0){
            cout << "FILE NOT FOUND"<< endl;
        } else {
            cout << "FILE SUCCESSFULLY DELETED" << endl;
        }
    }


    return 0;
}