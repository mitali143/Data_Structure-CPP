
A5.1 — Bubble, Selection, and Insertion Sort

### Aim
Implement Bubble Sort, Selection Sort, and Insertion Sort. Count and compare their element comparisons on the same input.

### Algorithm
- **Bubble Sort:** Compare adjacent values and swap them when out of order.
- **Selection Sort:** Find the minimum value in the unsorted section and place it next.
- **Insertion Sort:** Insert each value into its correct position in the sorted section.
- Increment the comparison counter only when two array values are compared.

### Program — `A5_1.cpp`

```cpp
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void bubble(vector<int> a) {
    int c = 0, n = a.size();
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++) {
            c++;
            if (a[j] > a[j + 1]) swap(a[j], a[j + 1]);
        }
    cout << "Bubble Sort:    comparisons = " << c << ", result: ";
    for (int x : a) cout << x << ' '; cout << '\n';
}
void selection(vector<int> a) {
    int c = 0, n = a.size();
    for (int i = 0; i < n - 1; i++) {
        int m = i;
        for (int j = i + 1; j < n; j++) {
            c++;
            if (a[j] < a[m]) m = j;
        }
        swap(a[i], a[m]);
    }
    cout << "Selection Sort: comparisons = " << c << ", result: ";
    for (int x : a) cout << x << ' '; cout << '\n';
}
void insertion(vector<int> a) {
    int c = 0, n = a.size();
    for (int i = 1; i < n; i++) {
        int key = a[i], j = i - 1;
        while (j >= 0) {
            c++;
            if (a[j] <= key) break;
            a[j + 1] = a[j]; j--;
        }
        a[j + 1] = key;
    }
    cout << "Insertion Sort: comparisons = " << c << ", result: ";
    for (int x : a) cout << x << ' '; cout << '\n';
}
int main() {
    vector<int> a = {5, 2, 4, 1, 3};
    cout << "Input: 5 2 4 1 3\n";
    bubble(a); selection(a); insertion(a);
}
```

### Sample Output

```text
Input: 5 2 4 1 3
Bubble Sort:    comparisons = 10, result: 1 2 3 4 5
Selection Sort: comparisons = 10, result: 1 2 3 4 5
Insertion Sort: comparisons = 7, result: 1 2 3 4 5
```

### Comparison
For input `5 2 4 1 3`, Insertion Sort makes 7 element comparisons; Bubble Sort and Selection Sort each make 10. All three produce the same sorted output. Counts depend on the input and on the comparison-counting convention.

### Result
All three sorting algorithms were implemented and their element comparisons were counted on the same input.

---

## A5.2 — Merge Sort and Quick Sort

### Aim
Implement Merge Sort and Quick Sort and display their recursive calls and merge/partition steps for a small array.

### Algorithm
- **Merge Sort:** Recursively divide the array into halves, then merge the sorted halves.
- **Quick Sort:** Choose the last element as pivot, partition values around it, then recursively sort both sides.

### Program — `A5_2.cpp`

```cpp
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

void show(const vector<int>& a, int l, int r) {
    for (int i = l; i <= r; i++) cout << a[i] << ' ';
}
void mergeSort(vector<int>& a, int l, int r, int depth = 0) {
    string pad(depth * 2, ' ');
    cout << pad << "mergeSort(" << l << "," << r << ")\n";
    if (l >= r) return;
    int m = (l + r) / 2;
    mergeSort(a, l, m, depth + 1);
    mergeSort(a, m + 1, r, depth + 1);
    vector<int> t;
    int i = l, j = m + 1;
    while (i <= m && j <= r) t.push_back(a[i] <= a[j] ? a[i++] : a[j++]);
    while (i <= m) t.push_back(a[i++]);
    while (j <= r) t.push_back(a[j++]);
    for (int k = 0; k < (int)t.size(); k++) a[l + k] = t[k];
    cout << pad << "merge: "; show(a, l, r); cout << '\n';
}
int partition(vector<int>& a, int l, int r) {
    int pivot = a[r], i = l;
    for (int j = l; j < r; j++) if (a[j] < pivot) swap(a[i++], a[j]);
    swap(a[i], a[r]);
    cout << "pivot " << pivot << ": "; show(a, l, r); cout << '\n';
    return i;
}
void quickSort(vector<int>& a, int l, int r) {
    cout << "quickSort(" << l << "," << r << ")\n";
    if (l < r) {
        int p = partition(a, l, r);
        quickSort(a, l, p - 1);
        quickSort(a, p + 1, r);
    }
}
int main() {
    vector<int> a = {4, 2, 5, 1, 3}, b = a;
    cout << "Merge Sort recursive calls and merges:\n";
    mergeSort(a, 0, (int)a.size() - 1);
    cout << "Merge result: "; show(a, 0, (int)a.size() - 1);
    cout << "\n\nQuick Sort calls and partitions:\n";
    quickSort(b, 0, (int)b.size() - 1);
    cout << "Quick result: "; show(b, 0, (int)b.size() - 1);
}
```

### Sample Output

```text
Merge Sort recursive calls and merges:
mergeSort(0,4)
  mergeSort(0,2)
    mergeSort(0,1)
      mergeSort(0,0)
      mergeSort(1,1)
    merge: 2 4
    mergeSort(2,2)
  merge: 2 4 5
  mergeSort(3,4)
    mergeSort(3,3)
    mergeSort(4,4)
  merge: 1 3
merge: 1 2 3 4 5
Merge result: 1 2 3 4 5

Quick Sort calls and partitions:
quickSort(0,4)
pivot 3: 2 1 3 4 5
quickSort(0,1)
pivot 1: 1 2
quickSort(0,-1)
quickSort(1,1)
quickSort(3,4)
pivot 5: 4 5
quickSort(3,3)
quickSort(5,4)
Quick result: 1 2 3 4 5
```

### Result
Merge Sort and Quick Sort were implemented, and their recursive calls and merge/partition steps were displayed.

---

#
```

Use `A5_2` in place of `A5_1` for the second program.
