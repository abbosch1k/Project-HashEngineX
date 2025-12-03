#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int a = rand()%10+1, b = rand()%10+1;
    cout << "Riddle: What is " << a << " + " << b << " ? ";
    int ans; cin >> ans;
    if (ans == a+b) cout << "Correct!\n";
    else cout << "Wrong! Correct answer: " << a+b << endl;
    return 0;
}
