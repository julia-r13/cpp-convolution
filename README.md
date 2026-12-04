# 2D Convolution from Scratch in C++

A from-scratch C++ program that runs the core operation of a convolutional neural network (CNN): it slides a small filter across an image and builds a feature map. It uses no libraries beyond the standard library.

## What it does

- **Input:** a 5×5 grayscale "image" (a grid of pixel values)
- **Filter:** a 3×3 vertical edge detector (`1, 0, -1` in each row)
- **Output:** a 3×3 feature map (5 − 3 + 1 = 3, a "valid" convolution with no padding)

At each position, the program multiplies the filter against the patch of pixels under it and sums the products. Large positive or negative values mark places where brightness changes from left to right, which is a vertical edge.

```
Feature map (result of the convolution):
-2      0       2
-3      -2      2
-3      -1      2
```

A CNN layer does the same thing with many filters at once and learns the filter values in training instead of setting them by hand. (Like most deep learning libraries, the code skips flipping the kernel. Strictly speaking, that makes it a cross-correlation.)

## Build and run

```bash
g++ convolution.cpp -o convolution
./convolution
```

Tested with g++ (MSYS2 on Windows, and Linux).

## Author

Julia Dykes, B.S. Physics, University of Maryland
