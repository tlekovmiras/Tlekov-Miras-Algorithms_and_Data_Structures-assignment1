//TASK1
#include <iostream>
#include <cstdlib>
using namespace std;
int calls = 0;
long long digitSum(long long n, long long b) {
    calls++;
    if (n == 0) return 0;
    return abs(n % b) + digitSum(n / b, b);
}
int main() {
    long long n, b;
    if (!(cin >> n >> b) || b < 2) {
        cout << "Error\n";
        return 0;
    }
    cout << digitSum(n, b) << "\n";
}

//TASK2
#include <iostream>
#include <vector>
using namespace std;
int calls = 0;
int findMax(vector<int>& a, int left, int right) {
    calls++;
    if (left == right) return a[left];
    int mid = (left + right) / 2;
    return max(findMax(a, left, mid), findMax(a, mid + 1, right));
}
int main() {
    int n;
    if (!(cin >> n) || n < 1 || n > 1000000) {
        cout << "Error\n";
        return 0;
    }
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    if (!cin) {
        cout << "Error\n";
        return 0;
    }
    cout << findMax(a, 0, n - 1) << "\n";
}

//TASK3
#include <iostream>
using namespace std;
int calls1 = 0, calls2 = 0;
long long slow(long long a, int n, int m) {
    calls1++;
    if (n == 0) return 1 % m;
    return a * slow(a, n - 1, m) % m;
}
long long fast(long long a, int n, int m) {
    calls2++;
    if (n == 0) return 1 % m;
    long long half = fast(a, n / 2, m);
    long long result = half * half % m;
    if (n % 2 == 1) result = result * a % m;
    return result;
}
int main() {
    long long a;
    int n, m;
    if (!(cin >> a >> n >> m) || n < 0 || m < 1) {
        cout << "Error\n";
        return 0;
    }
    a = (a % m + m) % m;
    if (n <= 5000) {
        cout << slow(a, n, m);
        cout << " (calls: " << calls1 << ")\n";
    } else {
        cout << "n is too big for the first function\n";
    }
    cout << fast(a, n, m);
    cout << " (calls: " << calls2 << ")\n";
}

//TASK4
#include <iostream>
using namespace std;
long long calls = 0;
long long G(int n, long long p, long long q) {
    calls++;
    if (n == 0) return p;
    if (n == 1) return q;
    return G(n - 1, p, q) + G(n - 2, p, q);
}
int main() {
    int p, q, n;
    if (!(cin >> p >> q >> n) || n < 0 || n > 45) {
        cout << "Error\n";
        return 0;
    }
    cout << G(n, p, q);
    cout << " (calls: " << calls << ")\n";
}

//TASK6
#include <iostream>
using namespace std;
int calls = 0, moves = 0;
void hanoi(int n, char from, char to, char spare) {
    calls++;
    if (n == 0) return;
    hanoi(n - 1, from, spare, to);
    cout << "disk " << n << ": " << from << " -> " << to << "\n";
    moves++;
    hanoi(n - 1, spare, to, from);
}
int main() {
    int n;
    if (!(cin >> n) || n < 0 || n > 20) {
        cout << "Error\n";
        return 0;
    }
    hanoi(n, 'A', 'C', 'B');
    cout << moves << "\n";
}

//TASK7
#include <iostream>
#include <string>
using namespace std;
int calls = 0, total = 0;
string out;
void build(string s, int n) {
    calls++;
    if (n == 0) {
        out += s + " ";
        total++;
        return;
    }
    if (s == "" || s.back() != 'a') build(s + "a", n - 1);
    if (s == "" || s.back() != 'b') build(s + "b", n - 1);
    if (s == "" || s.back() != 'c') build(s + "c", n - 1);
}
int main() {
    int n;
    if (!(cin >> n) || n < 0 || n > 18) {
        cout << "Error\n";
        return 0;
    }
    build("", n);
    cout << total << " strings: " << out << "\n";
    cout << "calls: " << calls << "\n";
}