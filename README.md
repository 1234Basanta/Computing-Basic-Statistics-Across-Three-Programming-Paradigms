# Computing Basic Statistics Across Three Programming Paradigms

This repository contains the same statistics problem solved in three languages, each using a different paradigm:

- C: procedural
- OCaml: functional
- Python: object-oriented

## Problem
Given a list of integers, calculate:

- Mean (average)
- Median (middle value of sorted list)
- Mode (most frequent value(s))

## Project Structure

- `c/stats.c`
- `ocaml/stats.ml`
- `python/stats.py`
- `sample_output/`

## Sample Input
All three programs use the same sample data:

`[4, 2, 2, 8, 3, 3, 3, 10]`

Expected results:

- Mean: 4.38
- Median: 3.00
- Mode: 3

## How To Run

### C
From repo root:

```powershell
gcc c/stats.c -o c/stats.exe
./c/stats.exe
```

### OCaml
From repo root:

```powershell
ocamlc -o ocaml/stats.exe ocaml/stats.ml
./ocaml/stats.exe
```

### Python
From repo root:

```powershell
python python/stats.py
```


