#include <iostream>
using namespace std;

int main() {
    int a[100], n, choice, pos, val, key;

    cout << "Enter size: ";
    cin >> n;

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> a[i];

    do {
        cout << "\n1.Traverse 2.Insert 3.Delete 4.Search 5.Exit\n";
        cin >> choice;

        switch(choice) {
            case 1:
                for(int i = 0; i < n; i++)
                    cout << a[i] << " ";
                break;

            case 2:
                cout << "Enter index and value: ";
                cin >> pos >> val;

                if(pos < 0 || pos > n || n == 100) {
                    cout << "Invalid index or full array";
                    break;
                }

                for(int i = n; i > pos; i--)
                    a[i] = a[i-1];

                a[pos] = val;
                n++;
                break;

            case 3:
                cout << "Enter index: ";
                cin >> pos;

                if(pos < 0 || pos >= n) {
                    cout << "Invalid index";
                    break;
                }

                for(int i = pos; i < n-1; i++)
                    a[i] = a[i+1];

                n--;
                break;

            case 4:
                cout << "Enter value: ";
                cin >> key;

                for(int i = 0; i < n; i++) {
                    if(a[i] == key) {
                        cout << "Found at index " << i;
                        break;
                    }
                    if(i == n-1)
                        cout << "Not found";
                }
                break;
        }
    } while(choice != 5);

    return 0;
}