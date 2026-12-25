# Telecom Network Log Analyzer

A modular C99 command-line application for analyzing telecom call-detail records, generating operational reports and investigating network congestion.

## Capabilities

- Load up to 2,000 records into a structured in-memory array.
- Export successful and dropped-call records into separate CSV reports.
- Identify towers exceeding a configurable dropped-call threshold.
- Search subscriber activity by user identifier.
- Calculate usage-based billing through a dedicated billing module.

## Architecture

| Module | Responsibility |
| --- | --- |
| log_io.c | CSV ingestion and filtered report generation |
| analytics.c | Tower congestion analysis |
| search.c | User activity lookup |
| billing.c | Usage-based billing calculations |
| main.c | Interactive command-line workflow |
| telecom.h | Record definitions and shared interfaces |

## Build and run

Requires GCC and Make.

```sh
make
./telecom_analyzer
make clean
```

Run from the repository directory containing `network_logs.csv`. The interactive menu supports report generation, congestion analysis and user activity search. Reports are written to `success.csv` and `dropped.csv`.

## Engineering considerations

The implementation uses fixed-capacity arrays and local file processing. The billing module is separate from the interactive menu. Future improvements include dynamic storage, stronger input validation, indexed lookups and automated regression tests.

Originally developed for CIS*2500 at the University of Guelph. Academic project by Muhammad Shayan.
