#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std;

int main() {
    cout << "Press Enter 3 times to reveal your future.";
    
    cin.get();
    cin.get();
    cin.get();
     
    srand(time(0));
    
    string grades[] = {"A", "B+", "B", "C+", "C", "D+", "D", "F", "W"};
    int randomIndex = rand() % 9;
    
    cout << "You will get " << grades[randomIndex] << " in this 261102." << endl;
    
    return 0;
}
