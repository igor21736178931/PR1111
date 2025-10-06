#include <iostream>
#include <cctype> 
#include <windows.h>
using namespace std;



const int MAX_SIZE = 100;


bool checkAlternation(const char arr[], int size) {
    if (size == 0) {
       
        return false;
    }
   
    bool LOL = islower(arr[0]);

    for (int i = 1; i < size; ++i) {
        if (!isalpha(arr[i])) {
    
            continue;
        }
        
        if (islower(arr[i]) == LOL) {
            return false; 
        }
      
        LOL = !LOL;
    }
    return true;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    
    char arrays[5][MAX_SIZE + 1]; 
    int sizes[5]; 

  
    for (int i = 0; i < 5; ++i) {
        cout << "Введите массив #" << (i + 1) << " (до 100 символов): ";
        cin.getline(arrays[i], MAX_SIZE + 1);
    
        int length = 0;
        while (arrays[i][length] != '\0' && length < MAX_SIZE) {
            
            if (isalpha(arrays[i][length])) {
                ++length;
            }
            else {
               
                ++length;
            }
        }
        sizes[i] = length;
    }

    bool found = false;

    for (int i = 0; i < 5; ++i) {
        if (checkAlternation(arrays[i], sizes[i])) {
            cout << "Массив #" << (i + 1) << " чередует буквы." << endl;
            
            found = true;
        }
    }

    if (!found) {
        cout << "Отрицательный ответ" << endl;
    }

    return 0;
}