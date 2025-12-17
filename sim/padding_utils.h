// sim/padding_utils.h - Utilities for matrix padding and extraction
// Enables variable-size matrix multiplication on fixed-size hardware

#ifndef PADDING_UTILS_H
#define PADDING_UTILS_H

#include <cstdint>
#include <cstring>
#include <iostream>
#include <iomanip>

// ============================================================================
// MATRIX PADDING FUNCTIONS
// ============================================================================

/**
 * Pad a matrix to a larger size with zeros
 * 
 * @param src       Source matrix (original_size × original_size)
 * @param dst       Destination matrix (padded_size × padded_size)
 * @param orig_size Original matrix dimension
 * @param pad_size  Padded matrix dimension (must be >= orig_size)
 * 
 * Example: Pad 3×3 to 4×4
 *   src = [1 2 3]      dst = [1 2 3 0]
 *         [4 5 6]  =>        [4 5 6 0]
 *         [7 8 9]            [7 8 9 0]
 *                            [0 0 0 0]
 */
template<typename T, int MAX_SIZE>
void pad_matrix(const T src[][MAX_SIZE], T dst[][MAX_SIZE], 
                int orig_size, int pad_size) {
    
    // First, zero out the entire destination
    for (int i = 0; i < pad_size; i++) {
        for (int j = 0; j < pad_size; j++) {
            dst[i][j] = 0;
        }
    }
    
    // Copy original data to top-left corner
    for (int i = 0; i < orig_size; i++) {
        for (int j = 0; j < orig_size; j++) {
            dst[i][j] = src[i][j];
        }
    }
}

/**
 * Extract original-sized result from padded matrix
 * 
 * @param src       Padded matrix (pad_size × pad_size)
 * @param dst       Destination matrix (orig_size × orig_size)
 * @param orig_size Original matrix dimension
 * @param pad_size  Padded matrix dimension
 * 
 * Example: Extract 3×3 from 4×4
 *   src = [1  2  3  0]     dst = [1  2  3]
 *         [4  5  6  0]  =>       [4  5  6]
 *         [7  8  9  0]           [7  8  9]
 *         [0  0  0  0]
 */
template<typename T, int MAX_SIZE>
void extract_matrix(const T src[][MAX_SIZE], T dst[][MAX_SIZE], 
                    int orig_size, int pad_size) {
    
    // Copy only the top-left orig_size × orig_size region
    for (int i = 0; i < orig_size; i++) {
        for (int j = 0; j < orig_size; j++) {
            dst[i][j] = src[i][j];
        }
    }
}

/**
 * Calculate padded size (round up to multiple of tile_size)
 * 
 * @param size      Original size
 * @param tile_size Tile dimension (e.g., 4 for 4×4 hardware)
 * @return          Smallest multiple of tile_size >= size
 * 
 * Examples:
 *   get_padded_size(3, 4) = 4   (3 → 4)
 *   get_padded_size(5, 4) = 8   (5 → 8)
 *   get_padded_size(4, 4) = 4   (4 → 4, no padding needed)
 *   get_padded_size(7, 4) = 8   (7 → 8)
 */
inline int get_padded_size(int size, int tile_size) {
    // Round up to next multiple of tile_size
    return ((size + tile_size - 1) / tile_size) * tile_size;
}

// ============================================================================
// MATRIX DISPLAY FUNCTIONS
// ============================================================================

/**
 * Print a matrix with nice formatting
 * 
 * @param name  Matrix name (for display)
 * @param mat   Matrix to print
 * @param rows  Number of rows
 * @param cols  Number of columns
 */
template<typename T, int MAX_SIZE>
void print_matrix(const char* name, const T mat[][MAX_SIZE], 
                  int rows, int cols) {
    std::cout << name << " (" << rows << "×" << cols << "):" << std::endl;
    
    for (int i = 0; i < rows; i++) {
        std::cout << "  [";
        for (int j = 0; j < cols; j++) {
            std::cout << std::setw(4) << (int)mat[i][j];
            if (j < cols - 1) std::cout << ",";
        }
        std::cout << "]" << std::endl;
    }
}

/**
 * Print matrix in compact format (one line per row)
 */
template<typename T, int MAX_SIZE>
void print_matrix_compact(const char* name, const T mat[][MAX_SIZE], 
                          int rows, int cols) {
    std::cout << name << ": ";
    for (int i = 0; i < rows; i++) {
        std::cout << "[";
        for (int j = 0; j < cols; j++) {
            std::cout << (int)mat[i][j];
            if (j < cols - 1) std::cout << " ";
        }
        std::cout << "]";
        if (i < rows - 1) std::cout << "; ";
    }
    std::cout << std::endl;
}

// ============================================================================
// MATRIX VERIFICATION FUNCTIONS
// ============================================================================

/**
 * Compare two matrices for equality
 * 
 * @param mat1  First matrix
 * @param mat2  Second matrix
 * @param size  Matrix dimension
 * @return      True if all elements match, false otherwise
 */
template<typename T, int MAX_SIZE>
bool matrices_equal(const T mat1[][MAX_SIZE], const T mat2[][MAX_SIZE], 
                    int size) {
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            if (mat1[i][j] != mat2[i][j]) {
                return false;
            }
        }
    }
    return true;
}

/**
 * Count mismatches between two matrices
 * 
 * @param mat1  First matrix
 * @param mat2  Second matrix
 * @param size  Matrix dimension
 * @return      Number of mismatched elements
 */
template<typename T, int MAX_SIZE>
int count_mismatches(const T mat1[][MAX_SIZE], const T mat2[][MAX_SIZE], 
                     int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            if (mat1[i][j] != mat2[i][j]) {
                count++;
            }
        }
    }
    return count;
}

/**
 * Print differences between two matrices
 * 
 * @param mat1  Expected matrix
 * @param mat2  Actual matrix
 * @param size  Matrix dimension
 */
template<typename T, int MAX_SIZE>
void print_differences(const T expected[][MAX_SIZE], 
                       const T actual[][MAX_SIZE], 
                       int size) {
    std::cout << "\nDifferences:" << std::endl;
    bool found_diff = false;
    
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            if (expected[i][j] != actual[i][j]) {
                std::cout << "  [" << i << "][" << j << "]: "
                          << "expected " << (int)expected[i][j]
                          << ", got " << (int)actual[i][j]
                          << std::endl;
                found_diff = true;
            }
        }
    }
    
    if (!found_diff) {
        std::cout << "  (none)" << std::endl;
    }
}

// ============================================================================
// REFERENCE IMPLEMENTATION (for verification)
// ============================================================================

/**
 * Software matrix multiplication (for verification)
 * Computes C = A × B using naive triple loop
 * 
 * @param A     Left matrix
 * @param B     Right matrix
 * @param C     Result matrix
 * @param size  Matrix dimension
 */
template<typename T_in, typename T_out, int MAX_SIZE>
void matmul_reference(const T_in A[][MAX_SIZE], const T_in B[][MAX_SIZE], 
                      T_out C[][MAX_SIZE], int size) {
    // Initialize result to zero
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            C[i][j] = 0;
        }
    }
    
    // Compute C = A × B
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            for (int k = 0; k < size; k++) {
                C[i][j] += (T_out)A[i][k] * (T_out)B[k][j];
            }
        }
    }
}

// ============================================================================
// USAGE EXAMPLES (in comments)
// ============================================================================

/*
EXAMPLE 1: Pad and extract a 3×3 matrix

    int16_t original[8][8] = {{1,2,3}, {4,5,6}, {7,8,9}};
    int16_t padded[8][8];
    int16_t extracted[8][8];
    
    // Pad 3×3 to 4×4
    pad_matrix<int16_t, 8>(original, padded, 3, 4);
    // padded is now 4×4 with zeros in row 3, col 3
    
    // Extract back to 3×3
    extract_matrix<int32_t, 8>(padded, extracted, 3, 4);
    // extracted matches original 3×3

EXAMPLE 2: Calculate required padding

    int size = 7;
    int tile_size = 4;
    int padded_size = get_padded_size(size, tile_size);
    // padded_size = 8 (next multiple of 4)

EXAMPLE 3: Verify result

    int32_t expected[8][8];
    int32_t actual[8][8];
    
    // ... compute expected and actual ...
    
    if (matrices_equal<int32_t, 8>(expected, actual, 3)) {
        std::cout << "Match!" << std::endl;
    } else {
        print_differences<int32_t, 8>(expected, actual, 3);
    }
*/

#endif // PADDING_UTILS_H