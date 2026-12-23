# #1 Food Stamps

**Difficulty:** Easy

## Problem Statement

You want to buy food from a store using a scoring system measured in **taste points**. Each time you buy a type of food, you earn taste points based on how fresh it still feels.

You have \(N\) types of food and can buy any type any number of times, as long as the total number of meals does not exceed \(M\). However, buying the same food too often reduces its appeal: buying the \(i\)-th type of food for the \(t_i\)-th time gives:

\[v[i] - d[i] \times (t_i - 1)\]

taste points. Find the maximum total taste points you can achieve.

## Input Format

- The first line contains an integer `n`, denoting the number of types of food.
- The second line contains an integer `m`, denoting the maximum number of meals you can buy.
- Each of the next `n` lines (`0 <= i < n`) contains an integer `v[i]`.
- Each of the next `n` lines (`0 <= i < n`) contains an integer `d[i]`.

## Constraints

- `1 <= n <= 10^5`
- `1 <= m <= 10^9`
- `1 <= v[i] <= 10^9`
- `1 <= d[i] <= 10^9`

## Sample Test Cases

### Case 1

**Input:**
```text
1
1
5
2
```

**Output:**
```text
5
```

**Explanation:** You can only buy the first food once and get `5` taste points.

### Case 2

**Input:**
```text
2
2
5
7
2
4
```

**Output:**
```text
12
```

**Explanation:** Buy `1` meal of the first type (`5`) and `1` meal of the second type (`7`) for a total of `5 + 7 = 12` taste points.

### Case 3

**Input:**
```text
3
5
5
7
9
2
4
6
```

**Output:**
```text
27
```

**Explanation:** Buy `2` meals of the first type, `2` meals of the second type, and `1` meal of the third type:
- First type: `5 + (5 - 2) = 8`
- Second type: `7 + (7 - 4) = 10`
- Third type: `9`
- Total: `8 + 10 + 9 = 27`
