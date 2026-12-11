
#include <stdio.h>

// 模拟 CUDA kernel：每个线程干自己的活
void kernel(int blockIdx, int threadIdx, int blockDim) {
    int global_idx = blockIdx * blockDim + threadIdx;
    printf("block %d, thread %d -> 全局索引 %d, 值 = %d\n", 
           blockIdx, threadIdx, global_idx, global_idx * 10);
}

int main() {
    int num_blocks = 3;        // 3 个 block
    int threads_per_block = 4; // 每个 block 4 个线程
    
    printf("=== 模拟 %d 个 block × %d 个 thread = %d 个线程 ===\n\n",
           num_blocks, threads_per_block, num_blocks * threads_per_block);
    
    for (int b = 0; b < num_blocks; b++) {
        for (int t = 0; t < threads_per_block; t++) {
            kernel(b, t, threads_per_block);
        }
    }
    
    return 0;
}