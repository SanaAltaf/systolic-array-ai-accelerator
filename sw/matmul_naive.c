#include <stdio.h>
#include <stdint.h>

void matmul_naive(int M, int K, int N,
                  const int16_t *A, const int16_t *B, int32_t *C) {
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            int32_t acc = 0;
            for (int t = 0; t < K; t++) {
                acc += (int32_t)A[i*K + t] * (int32_t)B[t*N + j];
            }
            C[i*N + j] = acc;
        }
    }
}

int main(void) {
    int M=2, K=2, N=2;
    int16_t A[4] = {1,2,3,4};
    int16_t B[4] = {5,6,7,8};
    int32_t C[4] = {0};

    matmul_naive(M,K,N,A,B,C);

    printf("%d %d\n%d %d\n", C[0], C[1], C[2], C[3]);
    return 0;
}
