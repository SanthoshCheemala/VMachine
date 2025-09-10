# Vmachine

Vmachine is a simple virtual machine implementation that simulates a basic computer architecture with memory, registers, and a set of instructions. This project is implemented in C++ and provides an educational platform for understanding how low-level machine code execution works.

## Project Structure

```
Vmachine/
├── include/           # Header files
├── src/               # Source files
├── examples/          # Example programs
├── build/             # Compiled binaries
└── Makefile           # Build configuration
```

## Architecture Overview

### Components

1. **Memory**
   - 256 memory locations (addresses 0-255)
   - Each memory cell stores a 2-character hexadecimal value (8 bits)
   - Address 0 serves as a special "screen" output location

2. **Registers**
   - 16 registers (numbered 0-15)
   - Each register stores a 2-character hexadecimal value
   - Register 0 is used for special comparison operations

3. **Instructions**
   - Each instruction is 4 characters long in hexadecimal format
   - First character: operation code
   - Second character: usually specifies a register
   - Third and fourth characters: operands, addresses, or values

### Instruction Set

| Op Code | Format | Description |
|---------|--------|-------------|
| 1 | 1RXY | Load from memory: Load the value at memory address XY into register R |
| 2 | 2RXY | Load immediate: Load the immediate value XY into register R |
| 3 | 3RXY | Store to memory: Store the value in register R to memory address XY |
| 4 | 4XY  | Move between registers: Move value from register X to register Y |
| 5 | 5RXY | Add: Add the values in registers X and Y, store the result in register R |
| 6 | 6RXY | Floating point add: Add the floating point values in registers X and Y, store the result in register R |
| B | BRXY | Branch if equal: If register R equals register 0, jump to address XY |
| C | C000 | Halt: Stop program execution |

## Running the Virtual Machine

### Prerequisites

- C++ compiler (g++ or equivalent)
- Basic understanding of hexadecimal and assembly concepts

### Compilation

```bash
# Build the project
make

# Clean and rebuild
make clean && make
```

### Execution

1. Run the compiled program:
   ```bash
   # Using make
   make run
   
   # Or directly
   ./build/vmachine
   ```

2. When prompted, enter the name of your instruction file (e.g., `examples/sample_program.txt`)

3. Enter the starting address for execution (typically 0)

4. Choose execution mode:
   - Option 1: Run all instructions at once
   - Option 2: Step through each instruction one by one

### Creating Instruction Files

Create a text file with each line containing one 4-character hexadecimal instruction. For example:

```
2031  # Load value 31 into register 0
2130  # Load value 30 into register 1
5012  # Add registers 0 and 1, store in register 2
C000  # Halt execution
```

## Example Program

The provided `examples/sample_program.txt` file contains a sample program that:
1. Loads several immediate values into registers
2. Moves values between registers and memory
3. Performs addition operations
4. Uses conditional branching
5. Halts execution

This program demonstrates basic arithmetic operations and control flow in the Vmachine architecture.

## Implementation Details

- The machine uses two-byte instructions for simplicity
- Memory and registers are initialized to "00" at startup
- The machine implements a custom 8-bit floating-point format for floating-point operations
- Output is displayed both in hexadecimal and ASCII formats