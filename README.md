# Operating Systems Practical Sessions in C

## Overview

This repository contains four Operating Systems practical exercises
implemented in C.

## Practical Sessions

### 1. Mutex Lock Demonstration

**File:** `mutex_demo.c`

Objective: Demonstrate mutual exclusion using POSIX mutex locks.

### 2. Producer--Consumer Simulation

**File:** `producer_consumer.c`

Objective: Implement the Producer--Consumer problem using POSIX
semaphores.

### 3. Semaphore Implementation in C

**File:** `semaphore_demo.c`

Objective: Compare mutexes and semaphores for protecting shared
resources.

### 4. Shared Memory Programming

**File:** `shared_memory.c`

Objective: Implement IPC using System V shared memory.

## Compilation

``` bash
gcc -pthread mutex_demo.c -o mutex_demo
gcc -pthread producer_consumer.c -o producer_consumer
gcc -pthread semaphore_demo.c -o semaphore_demo
gcc shared_memory.c -o shared_memory
```

## Learning Outcomes

-   Thread synchronization
-   Mutexes and semaphores
-   Producer--Consumer problem
-   Shared memory IPC

## Author

Prepared for Operating Systems Practical Sessions.
