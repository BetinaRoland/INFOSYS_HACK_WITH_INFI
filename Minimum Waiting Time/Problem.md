# #3 Minimum Waiting Time

## Problem Statement

Given an array where each element indicates the time required by a customer at a ticket counter, and only one customer can be served at a time in sequence, determine the minimum total waiting time achievable by scheduling the customers optimally.

## Input Format

A single line of space-separated integers, where each integer denotes the time required by a customer.

## Output Format

A single integer representing the minimum total waiting time.

## Test Cases

### Case #1
**Input:**
~~~text
3 2 1 2 6
~~~

**Output:**
~~~text
17
~~~

**Explanation:**
* Sorting the service times in ascending order gives: `1, 2, 2, 3, 6`.
* Customer 1 (`1`) waits `0` units.
* Customer 2 (`2`) waits `1` unit.
* Customer 3 (`2`) waits `1 + 2 = 3` units.
* Customer 4 (`3`) waits `1 + 2 + 2 = 5` units.
* Customer 5 (`6`) waits `1 + 2 + 2 + 3 = 8` units.
* **Total waiting time:** `0 + 1 + 3 + 5 + 8 = 17`.

### Case #2
**Input:**
~~~text
5 1 4
~~~

**Output:**
~~~text
5
~~~

### Case #3
**Input:**
~~~text
10
~~~

**Output:**
~~~text
0
~~~
