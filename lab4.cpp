#include <iostream>
#include <cmath>
using namespace std;

void task_proc7();
void INvDigits(int &K);
void task_proc50();
bool PointInCircle(double x, double y, double xc, double yc, double R);
void task_Integer7();
bool in_Integer7(int &n);
void calc_Integer7(int n, int &sum, int &prod);
void out_Integer7(int sum, int prod);

int main() {
    int choice;
    cout <<"Task number:";
    cin >> choice;
    
    switch (choice) {
        case 1: task_proc7(); break;
        case 2: task_proc50(); break;
        case 3: task_Integer7(); break;
        default: cout <<"Wrong task! (Only 1, 2, 3)\n"; break;
    }
    
    return 0;
}

void InvDigits(int &K) {
    int rev = 0;
    while (K > 0) {
        rev = rev * 10 + K % 10;
        K /= 10;
    }
    K = rev;
}

void task_proc7() {
    cout << "Proc7:\n";
    int K;
    for (int i = 0; i < 5; i++) {
        cout << "Enter a number:";
        cin >> K;
        
        if (cin.fail() || K <= 0 || K >= 10000) {
            cout << "Wrong! Enter a number from 1 to 10000\n";
            cin.clear();
            cin.ignore();
            continue;
        }
        
        InvDigits(K);
        cout << "result:" << K << "\n";
    }
}

bool PointInCircle(double x, double y, double xc, double yc, double R) {
    double dist = sqrt(pow(x - xc, 2) + pow(y - yc, 2));
    return dist <= R;
}

void task_proc50() {
    cout << "Proc50:\n";
    double x, y, xc, yc, R;
    
    cout << "Enter a coordinate xc, yc:";
    cin >> xc >> yc;
    cout << "Enter radius R:";
    cin >> R; 
    
    for (int i = 0; i < 3; i++) {
        cout << "Point" << i + 1 << ":\n";
        cout << "x = ";
        cin >> x;
        cout << "y = ";
        cin >> y;
        
        if (PointInCircle(x, y, xc, yc, R))
           cout << "Point in circle\n";
        else 
           cout << "Point outside the circle\n";
    }
}
    
bool in_Integer7(int &n) {
    cout << "Enter two-digit number(10-99):";
    cin >> n; 
    
    if (cin.fail() || n < 10 || n > 99) {
        cin.clear();
        cin.ignore();
        cout <<"Wrong! Enter number from 10 to 99\n";
        return false;
    }
    
    return true;
}
void calc_Integer7(int n, int &sum, int &prod) {
    int tens = n / 10;
    int ones = n % 10;
    sum = tens + ones;
    prod = tens * ones;
}

void out_Integer7(int sum, int prod) {
    cout << "Sum numbers = " << sum << endl;
    cout << "Product numbers = " << prod << endl;
}

void task_Integer7() {
    int n, sum, prod;
    
    if (in_Integer7(n)) {
        calc_Integer7(n, sum, prod);
        out_Integer7(sum, prod);
    } else {
        cout << "Wrong!\n";
    }
}

