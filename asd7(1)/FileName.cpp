#include <iostream>
using namespace std;

int k_linear = 1;
int k_tail = 0;

void linear_recursive(double* A, int N, double d) {
    if (k_linear > 1) {
        k_linear--;
        linear_recursive(A, N, d);
    }
    A[k_linear] = A[k_linear - 1] + d;
    k_linear++;
}

void tail_recursive(double* A, int N, double current, double d) {
    if (k_tail == N) return;
    A[k_tail] = current;
    k_tail++;
    tail_recursive(A, N, current + d, d);
}

int main() {
    int N;
    double a1, d;

    cout << "Enter the number of elements (100 < N < 1000): ";
    cin >> N;

    if (N <= 100 || N >= 1000) {
        cout << "Invalid value for N.\n";
        return 1;
    }

    cout << "Enter the first element (a1): ";
    cin >> a1;

    cout << "Enter the common difference (d): ";
    cin >> d;

    double* tail_array = new double[N];
    double* linear_array = new double[N];

    // === Tail Recursion Fill ===
    tail_recursive(tail_array, N, a1, d);

    // === Linear Recursion Fill ===
    linear_array[0] = a1;
    k_linear = N; // IMPORTANT: initialize from N
    linear_recursive(linear_array, N, d);

    // === Output both arrays ===
    cout << "Arithmetic progression by tail recursion:\n";
    for (int i = 0; i < N; ++i) {
        cout << tail_array[i] << " ";
    }
    cout << "\n";

    cout << "Arithmetic progression by linear recursion:\n";
    for (int i = 0; i < N; ++i) {
        cout << linear_array[i] << " ";
    }
    cout << "\n";

    

    delete[] tail_array;
    delete[] linear_array;

    return 0;
}