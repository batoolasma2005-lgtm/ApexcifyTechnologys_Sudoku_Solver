#include <iostream>
#include <vector>
#include <string>

using namespace std;

#define GRID_SZ 9 // Classic dev habit: using macros for constants

// Registry logic: Check if a digit 'val' can actually sit at [r][c]
bool check_legal_placement(int matrix[GRID_SZ][GRID_SZ], int r, int c, int val) {
    // Row/Col sweep
    for (int i = 0; i < GRID_SZ; i++) {
        if (matrix[r][i] == val || matrix[i][c] == val) return false;
    }

    // Sub-grid 'Quadrant' math
    int q_row = (r / 3) * 3;
    int q_col = (c / 3) * 3;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (matrix[q_row + i][q_col + j] == val) return false;
        }
    }
    return true;
}

// The core recursion engine - renamed for "Project" context
bool execute_backtrack_solve(int matrix[GRID_SZ][GRID_SZ], int curr_r, int curr_c) {
    // Wrap-around logic for matrix traversal
    if (curr_c == GRID_SZ) {
        curr_c = 0;
        curr_r++;
    }

    // Terminal condition: reached the end of the 9x9 block
    if (curr_r == GRID_SZ) return true;

    // Skip pre-filled cells (Legacy/Fixed digits)
    if (matrix[curr_r][curr_c] != 0) {
        return execute_backtrack_solve(matrix, curr_r, curr_c + 1);
    }

    for (int attempt = 1; attempt <= 9; attempt++) {
        if (check_legal_placement(matrix, curr_r, curr_c, attempt)) {
            matrix[curr_r][curr_c] = attempt;

            if (execute_backtrack_solve(matrix, curr_r, curr_c + 1)) {
                return true;
            }
            
            // Revert on failure
            matrix[curr_r][curr_c] = 0;
        }
    }
    return false;
}

void display_board_state(int matrix[GRID_SZ][GRID_SZ]) {
    cout << "   +-------+-------+-------+" << endl;
    for (int i = 0; i < GRID_SZ; i++) {
        cout << "   | ";
        for (int j = 0; j < GRID_SZ; j++) {
            if (matrix[i][j] == 0) cout << ". ";
            else cout << matrix[i][j] << " ";
            if ((j + 1) % 3 == 0) cout << "| ";
        }
        cout << "\n";
        if ((i + 1) % 3 == 0) cout << "   +-------+-------+-------+" << endl;
    }
}

int main() {
    int board[GRID_SZ][GRID_SZ];
    
    cout << ">> SUDOKU UTILITY v1.0.4 - REGISTRAR DATA TOOLS" << endl;
    cout << ">> Enter data row-by-row (0 for empty slots):" << endl;

    for (int i = 0; i < GRID_SZ; i++) {
        for (int j = 0; j < GRID_SZ; j++) {
            // Robust check for bad data stream
            if (!(cin >> board[i][j])) {
                cout << "!! FATAL ERROR: Non-numeric data detected. Terminating." << endl;
                return -1;
            }
        }
    }

    // Business Logic: Pre-Validation (Is the puzzle even legal to start?)
    bool is_valid_start = true;
    for (int i = 0; i < GRID_SZ; i++) {
        for (int j = 0; j < GRID_SZ; j++) {
            if (board[i][j] != 0) {
                int temp = board[i][j];
                board[i][j] = 0;
                if (!check_legal_placement(board, i, j, temp)) {
                    is_valid_start = false;
                    break;
                }
                board[i][j] = temp;
            }
        }
    }

    if (!is_valid_start) {
        cout << "\n [!] ABORT: Initial puzzle violates Sudoku constraints." << endl;
        return 0;
    }

    cout << "\n[INPUT STATE]" << endl;
    display_board_state(board);

    if (execute_backtrack_solve(board, 0, 0)) {
        cout << "\n[SOLUTION FOUND]" << endl;
        display_board_state(board);
    } else {
        cout << "\n [!] RESULT: This puzzle has no mathematical solution." << endl;
    }

    return 0;
}