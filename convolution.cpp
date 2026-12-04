#include <iostream>

int main() {
    // --- THE "IMAGE" ---
    // A 5x5 grid of numbers. Think of it as a tiny grayscale image:
    // each number is a pixel brightness. A real CNN does this on 28x28 or bigger.
    int image[5][5] = {
        {1, 1, 1, 0, 0},
        {0, 1, 1, 1, 0},
        {0, 0, 1, 1, 1},
        {0, 0, 1, 1, 0},
        {0, 1, 1, 0, 0}
    };

    // --- THE FILTER (also called a kernel) ---
    // A small 3x3 pattern-detector. This one is an "edge detector."
    // The CNN slides this across the image looking for where the pattern matches.
    int filter[3][3] = {
        { 1,  0, -1},
        { 1,  0, -1},
        { 1,  0, -1}
    };

    // --- THE OUTPUT ("feature map") ---
    // A 5x5 image with a 3x3 filter produces a 3x3 output.
    // (You lose a 1-pixel border on each side: 5 - 3 + 1 = 3.)
    int output[3][3];

    // --- THE CONVOLUTION ---
    // Slide the filter across every valid position in the image.
    // Outer two loops = WHERE the filter sits (its top-left corner).
    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 3; col++) {

            // For each position, multiply the overlapping numbers and sum them.
            // Inner two loops = walk the 3x3 filter over the 3x3 patch under it.
            int sum = 0;
            for (int i = 0; i < 3; i++) {
                for (int j = 0; j < 3; j++) {
                    sum = sum + image[row + i][col + j] * filter[i][j];
                }
            }
            output[row][col] = sum;   // store the result for this position
        }
    }

    // --- PRINT THE RESULT ---
    std::cout << "Feature map (result of the convolution):" << std::endl;
    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 3; col++) {
            std::cout << output[row][col] << "\t";   // \t = tab, lines up the columns
        }
        std::cout << std::endl;   // new line after each row
    }

    return 0;
}
