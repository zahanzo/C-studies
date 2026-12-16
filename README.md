# C Studies

After a long break from programming in C, I created this repository to get back into the language and rebuild strong fundamentals through hands-on practice, small challenges, and core data structure implementations.

Most of the code here focuses on pure C, alongside a few algorithm exercises in C++ that I used to sharpen problem-solving skills.

## Repository Structure

```text
C-Studies/
├── fundamentals/           # Memory management, parsing, callbacks, sorting & search
│   ├── malloc.c             # Dynamic allocation and safe realloc pattern
│   ├── parse.c              # Safe string-to-integer parsing with strtol and errno
│   ├── sensor_reading.c     # Structs with function pointer callbacks
│   └── sort_and_binsearch.c # File reading, qsort, and binary search
├── data_structure/   # Classic data structures from scratch in C
│   ├── list.c               # Singly linked list (insert, search, count, print, free)
│   └── ring_buffer.c        # Fixed-capacity circular buffer with bitwise masking
└── cpp_challanges/          # Algorithm & bitwise challenges in C++
    ├── BigO.cpp             # Sorting and binary search with std::vector
    ├── challange.cpp        # Interval scheduling (meeting rooms problem)
    └── problem.cpp          # Bitwise anomaly detection
```

## How to Compile

### C files
```bash
gcc -std=c11 -Wall -Wextra -g path/to/file.c -o build/program.exe
./build/program.exe
```

*(Optionally, add `-fsanitize=address` on Linux/WSL to catch memory issues while testing.)*

### C++ files
```bash
g++ -std=c++17 -Wall -Wextra -g path/to/file.cpp -o build/program.exe
./build/program.exe
```

## Current Focus
- Pointers, `const` qualifiers
- Strings, file I/O, and safe parsing (`fgets`, `strtol`, `errno`)
- Function pointers, `void *`, and callbacks
- Linked lists and circular buffers
- Pointer indirection (`*`, `**`, `***`), `malloc`, safe `realloc` with temp pointers, and `free` ordering
- Strings (`'\0'`, `fgets`, `strcspn`, in-place reversal, word counting, and `strcmp`)
- `struct` layout/padding, `size_t` (`%zu` and unsigned wrap-around), and text/binary file I/O (`fopen`, `fgets`, `strtol` + `errno`, `fseek`)
- Function pointers, `void *` with `unsigned char *` and `void *ctx` callbacks, singly linked lists, and `const` qualifiers