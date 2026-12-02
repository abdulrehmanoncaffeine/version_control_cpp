# Mini Git

A small C++ implementation inspired by Git's internal object model.

The idea was to explore what happens behind the scenes when files are stored, organized into snapshots, and connected through commits.

Turns out, version control is more than just typing `git commit`.

### What it does

- Stores file contents as **Blob objects**.
- Generates hashes to identify stored objects.
- Organizes files into **Tree objects** using filename-hash pairs.
- Creates **Commit objects** containing author information, messages and references to previous commits.
- Maintains a repository of objects indexed by their hashes.
- Tracks the latest commit using `HEAD`.
- Displays commit history, starting from the latest commit.
- Retrieves stored objects using their hashes.
- Reuses unchanged blobs across multiple commits.

### How it's structured

The project is divided into a few classes, each handling a different part of the system:

- `object.cpp / object.h` — Base class for repository objects, including type information and hash generation.
- `blob.cpp / blob.h` — Stores file contents.
- `tree.cpp / tree.h` — Organizes filenames and their corresponding blob hashes.
- `commit.cpp / commit.h` — Stores commit information and parent references.
- `repository.cpp / repository.h` — Manages objects, commits and `HEAD`.
- `main.cpp` — Demonstrates the system through a sequence of sample commits.

### Built With

- C++
- Object-Oriented Programming
- Inheritance and Polymorphism
- STL Maps and Vectors
- Hashing
- Dynamic Casting

### Running the Project

You'll need a C++ compiler such as GCC or MinGW.

Compile all source files together:

```bash
g++ -std=c++11 main.cpp blob.cpp commit.cpp object.cpp repository.cpp tree.cpp -o mini-git
```

Run the executable:

**Windows**
```bash
mini-git.exe
```

**Linux / macOS**
```bash
./mini-git
```

### A Few Things Worth Knowing

This is an educational implementation focused on understanding Git's underlying concepts.

- Objects and commits are stored in memory rather than persisted to disk.
- The demonstration uses predefined sample data.
- Hash generation uses C++'s `std::hash`, rather than Git's actual object hashing mechanism.
- Features such as branching, merging, checkout and a full command-line interface are outside the current implementation.

### Contributors

Built collaboratively at GIKI by:

- [Abdul Rehman](https://github.com/abdulrehmanoncaffeine)
- [Taha Ahmed](https://github.com/tahacodes-py)

---

*Turns out, Git has more than a few things going on under the hood.*
