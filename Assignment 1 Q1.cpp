#include <iostream>
using namespace std;
// Recursive function to solve Tower of Hanoi problem
void towerOfHanoi(int n, char source, char destination, char auxiliary) {
    // Base case: if there is only one disk, move it directly
    if (n == 1) {
        cout << "Move disk 1 from " << source << " to " << destination << endl;
        return;
    }
    // Step 1: Move top n-1 disks from source to auxiliary using destination as helper
    towerOfHanoi(n - 1, source, auxiliary, destination);
    // Step 2: Move the largest disk (nth disk) from source to destination
    cout << "Move disk " << n << " from " << source << " to " << destination << endl;
    // Step 3: Move the n-1 disks from auxiliary to destination using source as helper
    towerOfHanoi(n - 1, auxiliary, destination, source);
}
int main() {
    int n;
    // Ask user for number of disks
    cout << "Enter number of disks: ";
    cin >> n;
    // Call the recursive function
    towerOfHanoi(n, 'A', 'C', 'B');
    return 0;
}