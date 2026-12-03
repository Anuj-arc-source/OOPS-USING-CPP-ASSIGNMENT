#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void display(const vector<int>& vec, const string& msg) {
    cout << msg << " -> ";
    for (int val : vec) {
        cout << val << " ";
    }
    cout << endl;
}

int main() {
    vector<int> v;

    // 1. empty(), size(), capacity(), max_size()
    cout << "Is empty initially? " << (v.empty() ? "Yes" : "No") << endl;
    cout << "Initial size: " << v.size() << ", capacity: " << v.capacity() << endl;

    // 2. reserve() & push_back() & emplace_back()
    v.reserve(10);
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.emplace_back(40);
    display(v, "After push_back & emplace_back");

    // 3. front(), back(), at(), operator[], data()
    cout << "Front: " << v.front() << endl;
    cout << "Back: " << v.back() << endl;
    cout << "Element at index 2 (at): " << v.at(2) << endl;
    cout << "Element at index 1 ([]): " << v[1] << endl;
    cout << "First element via data(): " << *v.data() << endl;

    // 4. insert() & emplace()
    v.insert(v.begin() + 1, 15);
    v.emplace(v.begin() + 3, 25);
    display(v, "After insert & emplace");

    // 5. erase() & pop_back()
    v.erase(v.begin() + 2);
    v.pop_back();
    display(v, "After erase & pop_back");

    // 6. resize() & shrink_to_fit()
    v.resize(6, 99);
    display(v, "After resize(6, 99)");
    v.shrink_to_fit();
    cout << "Size after shrink_to_fit: " << v.size()
         << ", Capacity: " << v.capacity() << endl;

    // 7. assign() & swap()
    vector<int> other = {1, 2, 3};
    v.swap(other);
    display(v, "v after swap with other");
    v.assign(4, 7);
    display(v, "v after assign(4, 7)");

    // 8. clear()
    v.clear();
    cout << "Size after clear(): " << v.size()
         << ", Is empty? " << (v.empty() ? "Yes" : "No") << endl;

    return 0;
}
