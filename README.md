This is `safe_sleep`, a drop-in replacement for the `safe_sleep.sh` script used by GitHub Actions.

### Motivation

`safe_sleep.sh` is used on platforms without coreutils. Unfortunately, it does the exact opposite of sleeping: it's a busy, and [occasionally infinite](https://github.com/actions/runner/issues/3792), loop. This causes global warming.

### Usage

Compile:
    
    clang++ -std=c++11 -O3 safe_sleep.cpp -o safe_sleep

Install:
    
    cp safe_sleep $SOMEWHERE/bin
    
Use:

    safe_sleep 1

### Portability

Standard C++11.
