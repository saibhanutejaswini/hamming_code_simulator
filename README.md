# Hamming Code Simulator

## Overview

This project implements a Hamming Code Error Detection and Correction Simulator in C. It demonstrates how Hamming Code can be used to detect and correct single-bit errors during data transmission.

## Features

* Supports Even Parity and Odd Parity
* Simulates transmission errors by flipping a selected bit
* Detects single-bit errors using syndrome bits
* Identifies the exact error position
* Corrects the corrupted bit automatically
* Simple command-line interface

## Concepts Used

* Hamming Code (7,4)
* Error Detection
* Error Correction
* Parity Bits
* Syndrome Calculation
* XOR Operation
* Binary Number System

## How It Works

1. The user selects the parity type (Even or Odd).
2. The user enters a valid 7-bit Hamming code.
3. The user selects a bit position to flip.
4. The program simulates a transmission error.
5. Syndrome bits are calculated using parity checks.
6. The error position is identified.
7. The corrupted bit is corrected and the original code is restored.

## Compilation

gcc hamming_code_simulator.c -o hamming

## Execution

./a.exe

## Sample Run

Enter parity type (1-Even, 2-Odd): 1
Enter 7-bit Hamming code: 0110011
Enter bit position to flip (1-7): 5

Received Code: 0110111
Error Position: 5
Corrected Code: 0110011

## Author

SAI BHANU TEJASWINI
