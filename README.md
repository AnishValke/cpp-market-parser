# ⚡ Quantitative Market Data Parser

A high-performance C++ engine engineered to ingest, sanitize, and analyze large-scale historical Wall Street CSV datasets in microseconds.

This project was built to explore systems-level data processing, focusing on memory efficiency, stream parsing, and raw execution speed without relying on external data science libraries like Pandas or NumPy.

## 🧠 Architecture & Core Features
* **Microsecond Execution:** Processes over 1,000 rows of financial data in ~600 microseconds (0.6ms) using bare-metal C++ compilation.
* **Data Sanitization:** Implements custom string manipulation to surgically detect and remove formatting artifacts (like `$` symbols) before memory allocation.
* **Double-Precision Mathematics:** Safely converts raw string buffers into heavy floating-point numbers to calculate absolute minimums and aggregate moving averages.
* **Precision Profiling:** Integrated `<chrono>` high-resolution clocking to measure exact end-to-end CPU execution time.

## 🛠️ Tech Stack
* **Language:** C++17
* **Compiler:** g++ (MinGW / GCC)
* **Libraries:** `<iostream>`, `<fstream>`, `<sstream>`, `<string>`, `<chrono>`

## 🚀 Deployment & Compilation

### 1. Clone the Repository
```bash
git clone [https://github.com/AnishValke/cpp-market-parser.git](https://github.com/AnishValke/cpp-market-parser.git)
cd CSV_parser

🗺️ High-Frequency Trading (HFT) Roadmap
The current architecture utilizes single-threaded ifstream processing. Future iterations will pivot to "Zero-Copy" and Lock-Free concurrency models:

[ ] Hardware-Agnostic Concurrency: Implement std::thread::hardware_concurrency() to dynamically detect CPU cores and spawn exact thread counts.

[ ] Lock-Free Mathematics: Eliminate std::mutex bottlenecks by utilizing isolated, thread-local vectors for mathematical reduction.

[ ] Zero-Copy Memory Mapping: Replace standard Hard Drive I/O (ifstream) with OS-level Memory Mapping (mmap / CreateFileMapping) to drop the dataset directly into RAM, allowing threads to parse using pure pointer arithmetic.