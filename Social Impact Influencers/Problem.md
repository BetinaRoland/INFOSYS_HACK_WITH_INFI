# #25 Social Impact Influencers

You work for a social analytics startup that ranks public personalities based on their daily social impact score. Each day, every individual is assigned a score, and your team is analyzing trends to identify **"influencers"** — people whose impact score is **greater than or equal to** all the individuals that appear after them in the list. 

You are given a list of scores (ordered by the timeline), and you need to find all the influencer scores in their original order. These are the scores that are not overshadowed by any future scores.

## Parameters

* **N (INTEGER):** The first line of input contains an integer, \(N\), representing the number of persons (\(1 \le N \le 20\)).
* **Impact_Scores (INTEGER ARRAY):** The second line of input contains \(N\) space-separated integers representing the impact score of each person (\(1 \le \text{Impact\_Scores}[i] \le 1000\)).

## Output Format

Print a single line containing the influencer scores separated by a single space, maintaining their relative order from the input.

## Test Cases

### Case #1
**Input:**
~~~text
6
16 17 4 3 5 2
~~~

**Output:**
~~~text
17 5 2
~~~

**Explanation:**
* `17` is greater than or equal to everything to its right (`4, 3, 5, 2`).
* `5` is greater than or equal to `2`.
* `2` is the last element, so it is an influencer by default.

### Case #2
**Input:**
~~~text
6
7 10 4 6 5 2
~~~

**Output:**
~~~text
10 6 5 2
~~~

### Case #3
**Input:**
~~~text
4
1 2 3 4
~~~

**Output:**
~~~text
4
~~~

### Case #4
**Input:**
~~~text
5
50 40 30 20 10
~~~

**Output:**
~~~text
50 40 30 20 10
~~~

### Case #5 (Duplicate Scores)
**Input:**
~~~text
5
10 20 20 15 15
~~~

**Output:**
~~~text
20 20 15 15
~~~
