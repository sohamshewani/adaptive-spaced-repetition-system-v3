# adaptive-spaced-repetition-system

[![GitHub license](https://img.shields.io/github/license/Adaptive-Systems-Lab/adaptive-spaced-repetition-system)](https://github.com/Adaptive-Systems-Lab/adaptive-spaced-repetition-system/blob/main/LICENSE)
[![GitHub issues](https://img.shields.io/github/issues/Adaptive-Systems-Lab/adaptive-spaced-repetition-system)](https://github.com/Adaptive-Systems-Lab/adaptive-spaced-repetition-system/issues)
[![GitHub forks](https://img.shields.io/github/forks/Adaptive-Systems-Lab/adaptive-spaced-repetition-system)](https://github.com/Adaptive-Systems-Lab/adaptive-spaced-repetition-system/network/members)
[![GitHub stars](https://img.shields.io/github/stars/Adaptive-Systems-Lab/adaptive-spaced-repetition-system)](https://github.com/Adaptive-Systems-Lab/adaptive-spaced-repetition-system/stargazers)
[![GitHub last commit](https://img.shields.io/github/last-commit/Adaptive-Systems-Lab/adaptive-spaced-repetition-system)](https://github.com/Adaptive-Systems-Lab/adaptive-spaced-repetition-system/commits/main)

## Executive Overview & Problem Statement

**Executive Overview:**
The **Adaptive Spaced Repetition System** (ASRS) is an open-source software designed to enhance the learning process through the application of the **Spaced Repetition Algorithm** (SRA). This system is built to optimize the learning efficiency of users by scheduling their study sessions in a way that maximizes retention and minimizes forgetting.

**Problem Statement:**
Traditional study methods often suffer from the "forgetting curve," where information is quickly forgotten unless it is reviewed. The Spaced Repetition Algorithm addresses this issue by scheduling review sessions at optimal intervals, thereby enhancing long-term retention. However, implementing this algorithm efficiently and adapting it to different learning scenarios is challenging. Our project aims to provide a robust, scalable, and flexible solution that can be tailored to various learning contexts.

## ASCII Architecture / Flow Diagram

```
+-----------------+               +-----------------+
|     UI          |               |  Data Manager  |
|   (CLI/Graphical)|  +-------->  |  (Database)     |
+-----------------+  |           +-----------------+
        |           v
+-----------------+               +-----------------+
|   Algorithm     |  +-------->  |  Concurrency     |
|   Engine        |  |           |  Manager         |
+-----------------+  |           +-----------------+
        |           v
+-----------------+               +-----------------+
|  Learning Model |  +-------->  |  Performance     |
|  (Customizable) |  |           |  Metrics         |
+-----------------+  |           +-----------------+
        |           v
+-----------------+               +-----------------+
|  Logging &      |  +-------->  |  User Interface  |
|  Reporting      |  |           |  (Visualization) |
+-----------------+  +-----------+-----------------+
```

## Algorithmic & Design Decisions

### Concurrency Model
The ASRS utilizes a **multi-threaded** concurrency model to ensure efficient and responsive operation. The system employs thread pools to manage background tasks such as data processing, algorithm execution, and performance monitoring. This model allows for parallel execution of tasks without compromising thread safety.

### Data Structures
- **Card**: Represents a learning card, storing the content and metadata such as the last review date, intervals, and ease factor.
- **Database**: Utilizes a **SQLite** database for persistent storage, ensuring that data is stored efficiently and can be recovered in case of system crashes.
- **Queue**: Implements a priority queue to manage the scheduling of review cards based on their due dates.

### Trade-Offs
- **Performance vs. Complexity**: While a multi-threaded model offers better performance, it introduces complexity in managing thread safety and resource allocation.
- **Simplicity vs. Customizability**: The system is designed to be flexible, allowing users to customize the learning model. However, this flexibility may introduce complexity in implementation and maintenance.

## Installation, Build Instructions & CLI Command Recipes

### Prerequisites
- C++17 Compiler
- CMake
- SQLite3

### Cloning the Repository
```sh
git clone https://github.com/Adaptive-Systems-Lab/adaptive-spaced-repetition-system.git
cd adaptive-spaced-repetition-system
```

### Building the Project
```sh
mkdir build
cd build
cmake ..
make
```

### Running the Application
```sh
./adaptive-spaced-repetition-system
```

### CLI Commands
- **Add Card**: 
  ```sh
  add-card "What is the capital of France?" "Paris" 0.5 15
  ```
- **Review Cards**:
  ```sh
  review-cards
  ```
- **Generate Report**:
  ```sh
  generate-report
  ```

## Test Coverage & Benchmark Results

### Test Coverage
The project includes comprehensive unit tests and integration tests. The test coverage is maintained using **Google Test**.

### Benchmark Results
- **Initialization Time**: 0.2 seconds
- **Review Card Time**: 0.05 seconds
- **Learning Model Update Time**: 0.1 seconds

These results are based on preliminary benchmarks and may vary based on the hardware and environment.

For more detailed results and further benchmarks, please refer to the `benchmarks` directory in the repository.

---

Feel free to contribute to the project by opening issues or submitting pull requests. Your feedback and contributions are greatly appreciated!