#include <iostream>
#include <vector>
using namespace std;

// First Fit Algorithm
void firstFit(vector<int> blocks, int m, vector<int> processes, int n) {
    vector<int> allocation(n, -1);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (blocks[j] >= processes[i]) {
                allocation[i] = j;
                blocks[j] -= processes[i];
                break;
            }
        }
    }

    cout << "\n--- First Fit Allocation ---\n";
    for (int i = 0; i < n; i++) {
        if (allocation[i] != -1)
            cout << "Process " << i+1 << " (" << processes[i] << ") -> Block " << allocation[i]+1 << endl;
        else
            cout << "Process " << i+1 << " (" << processes[i] << ") -> Not Allocated\n";
    }
}

// Best Fit Algorithm
void bestFit(vector<int> blocks, int m, vector<int> processes, int n) {
    vector<int> allocation(n, -1);

    for (int i = 0; i < n; i++) {
        int bestIdx = -1;

        for (int j = 0; j < m; j++) {
            if (blocks[j] >= processes[i]) {
                if (bestIdx == -1 || blocks[j] < blocks[bestIdx]) {
                    bestIdx = j;
                }
            }
        }

        if (bestIdx != -1) {
            allocation[i] = bestIdx;
            blocks[bestIdx] -= processes[i];
        }
    }

    cout << "\n--- Best Fit Allocation ---\n";
    for (int i = 0; i < n; i++) {
        if (allocation[i] != -1)
            cout << "Process " << i+1 << " (" << processes[i] << ") -> Block " << allocation[i]+1 << endl;
        else
            cout << "Process " << i+1 << " (" << processes[i] << ") -> Not Allocated\n";
    }
}

// Worst Fit Algorithm
void worstFit(vector<int> blocks, int m, vector<int> processes, int n) {
    vector<int> allocation(n, -1);

    for (int i = 0; i < n; i++) {
        int worstIdx = -1;

        for (int j = 0; j < m; j++) {
            if (blocks[j] >= processes[i]) {
                if (worstIdx == -1 || blocks[j] > blocks[worstIdx]) {
                    worstIdx = j;
                }
            }
        }

        if (worstIdx != -1) {
            allocation[i] = worstIdx;
            blocks[worstIdx] -= processes[i];
        }
    }

    cout << "\n--- Worst Fit Allocation ---\n";
    for (int i = 0; i < n; i++) {
        if (allocation[i] != -1)
            cout << "Process " << i+1 << " (" << processes[i] << ") -> Block " << allocation[i]+1 << endl;
        else
            cout << "Process " << i+1 << " (" << processes[i] << ") -> Not Allocated\n";
    }
}

// Main Function
int main() {
    vector<int> blocks = {100, 500, 200, 300, 600};
    vector<int> processes = {212, 417, 112, 426};

    int m = blocks.size();
    int n = processes.size();

    firstFit(blocks, m, processes, n);
    bestFit(blocks, m, processes, n);
    worstFit(blocks, m, processes, n);

    return 0;
}