\# Telecom Network Log Analyzer



A modular C-based system for processing and analyzing Telecom Call Detail Records (CDRs).



The program loads network logs from a CSV file, generates filtered reports, analyzes tower congestion, searches user activity, and calculates user billing.



\## Features



\- CSV log parsing

\- Success and dropped-call report generation

\- Network tower congestion analysis

\- User activity searching

\- Telecom billing calculations

\- Modular C architecture

\- Makefile-based compilation



\## Concepts Demonstrated



\- C programming

\- Structures

\- Static arrays

\- Functions and modular programming

\- File I/O

\- CSV parsing

\- Searching and filtering

\- Data aggregation

\- Makefiles

\- GCC



\## Project Structure



| File | Purpose |

|---|---|

| `log\_io.c` | Loads network logs and generates filtered reports |

| `analytics.c` | Analyzes dropped calls and tower congestion |

| `billing.c` | Calculates user billing and identifies the highest-billed user |

| `search.c` | Searches for user activity |

| `main.c` | Command-line interface and program execution |

| `telecom.h` | Shared structures, constants, and function declarations |

| `Makefile` | Automates compilation |



\## Build



Compile the project using:



```bash

make

