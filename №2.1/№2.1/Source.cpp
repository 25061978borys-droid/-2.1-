#include <iostream>
#include "Number.h"

#pragma pack(push, 1)
struct PackedNumber {
    double f;
    double s;
};
#pragma pack(pop)

int main() {
  
    Number n1; // без аргументів
    Number n2(10.5, 0.75); // ініціалізації
    Number n3 = n2; // копіювання
    Number n4 = makeNumber(5.0, 2.5); // через makeNumber

    cout << "n1: " << n1 << endl;
    cout << "n2: " << n2 << endl;
    cout << "n3 (copy of n2): " << n3 << endl;

    // 2. Демонстрація операцій інкременту/декременту
    cout << "\n--- Increment/Decrement Demo ---" << endl;
    cout << "Initial n4: " << n4 << endl;
    ++n4;
    cout << "After ++n4 (prefix, first changes): " << n4 << endl;
    n4++;
    cout << "After n4++ (postfix, second changes): " << n4 << endl;

    
    cout << "\n--- Multiplication & Input Demo ---" << endl;
    double factor;
    cout << "Enter multiplication factor: "; cin >> factor;
    Number res = n4 * factor;
    cout << "Result of n4 * factor: " << res << endl;


    cout << "\n--- Array of Objects ---" << endl;
    Number arr[2];
    for (int i = 0; i < 2; i++) {
        cout << "Input for element [" << i << "]:" << endl;
        cin >> arr[i];
    }
    for (int i = 0; i < 2; i++) cout << "arr[" << i << "]: " << arr[i] << endl;

  
    cout << "\n--- Class Size ---" << endl;
    cout << "Size of Number class: " << sizeof(Number) << " bytes" << endl;
    cout << "Size of Packed structure (double+double): " << sizeof(PackedNumber) << " bytes" << endl;

    return 0;
}