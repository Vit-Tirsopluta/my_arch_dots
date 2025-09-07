#include <iostream>
using namespace std;

const int N = 3;

// Вивід булевої матриці
void printMatrix(bool M[N][N], const string& name) {
    cout << name << ":\n";
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j)
            cout << M[i][j] << " ";
        cout << endl;
    }
    cout << endl;
}

// Обчислення композиції R∘S
void composition(bool R[N][N], bool S[N][N], bool result[N][N]) {
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j) {
            result[i][j] = 0;
            for (int k = 0; k < N; ++k)
                result[i][j] |= R[i][k] & S[k][j];
        }
}

int main() {
    bool R[N][N] = {0};
    bool S[N][N] = {0};

    int R_pairs[][2] = {{1, 1}, {1, 3}, {2, 1}, {2, 2}, {3, 2}};
    int S_pairs[][2] = {{1, 2}, {1, 3}, {2, 2}, {3, 2}};

    int R_size = sizeof(R_pairs) / sizeof(R_pairs[0]);
    int S_size = sizeof(S_pairs) / sizeof(S_pairs[0]);

    for (int i = 0; i < R_size; ++i){
        R[R_pairs[i][0] - 1][R_pairs[i][1] - 1] = 1;
    }

    for (int i = 0; i < S_size; ++i){
        S[S_pairs[i][0] - 1][S_pairs[i][1] - 1] = 1;
    }

    bool Rinv[N][N] = {0};
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            Rinv[j][i] = R[i][j];

    bool R_inter_S[N][N] = {0};
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            R_inter_S[i][j] = R[i][j] & S[i][j];

    bool R_union_S[N][N] = {0};
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            R_union_S[i][j] = R[i][j] | S[i][j];

    bool R_xor_S[N][N] = {0};
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            R_xor_S[i][j] = R[i][j] ^ S[i][j];

    bool S_minus_R[N][N] = {0};
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            S_minus_R[i][j] = S[i][j] & (!R[i][j]);

    bool R_comp_S[N][N] = {0};
    composition(R, S, R_comp_S);

    printMatrix(R, "R");
    printMatrix(S, "S");
    printMatrix(Rinv, "R^(-1)");
    printMatrix(R_inter_S, "R ∩ S");
    printMatrix(R_union_S, "R ∪ S");
    printMatrix(R_xor_S, "R ⊕ S");
    printMatrix(S_minus_R, "S \\ R");
    printMatrix(R_comp_S, "R ∘ S");

    return 0;
}
