# **Homework 1 (Total 20 Points)** -- Memory Hierarchy / Cache Memory

## Important Requirements

-   To help graders grade your submission and not risk losing points:

    -   Please number your answers, or even better, use the same questions template in this document. Answers must be clearly separated from the questions (e.g., **Bold questions**, don\'t bold answers)

    -   You may perform "**ONLY the calculations"** by hand instead of typing, however, if you decide to do so, your handwriting **MUST** be very clear and should be scanned and attached to your pdf submission.

    -   Submit a pdf (filename format: HomeworkXX_lastname.pdf) to Canvas. (No ZIP or doc files accepted)

### A  **(5 Points)** Describe the concept of memory hierarchy in your own words. Your description should include an example of a memory hierarchy that is commonly found in modern day computers. In addition, please explain why memory hierarchy works.

### B  **(15 Points)** The following problem will help reinforce your understanding of how caches work. Assume the followsing:

-   The memory is byte addressable
-   Memory accesses are to **1-byte words** (not 4-byte words).
-   Addresses are **12 bits** wide.
-   The cache is 4-way set associative, with a 2-byte block size and 8 sets.

In the following table, **all numbers are given in hexadecimal**. The contents of the cache are as follows:
![](./image.png)

### 1.  **(2 Points)** What is the size of this cache (in bytes)?

### 2  **(1 Points)** The box below shows the format of an address (1 bit per box). Indicate (by labeling the diagram) the fields that would be used to determine the following:

> *CO.* The cache block offset within the cache line
>
> *CI.* The cache set index
>
> *CT.* The cache tag

| 11 | 10 | 9 | 8 | 7 | 6 | 5 | 4 | 3 | 2 | 1 | 0 |
|---|---|---|---|---|---|---|---|---|---|---|---|
|  |  |  |  |  |  |  |  |  |  |  |  |


### 3  **(4 Points)** Suppose a program running on the machine references the 1-byte word at address **3B7**. Indicate the cache entry accessed and the cache byte value returned in hexadecimal notation. Indicate whether a cache miss occurs. If there is a cache miss, enter "-" for "Cache byte returned."

Address format (1 bit per box):

| 11 | 10 | 9 | 8 | 7 | 6 | 5 | 4 | 3 | 2 | 1 | 0 |
|---|---|---|---|---|---|---|---|---|---|---|---|
|  |  |  |  |  |  |  |  |  |  |  |  |

Memory reference:

| Parameter | Value |
|---|---|
| Byte offset | 0x |
| Cache Index | 0x |
| Cache Tag | 0x |
| Cache Hit? (Y/N) | |
| Cache Byte returned | 0x |

### 4  **(4 Points)** Repeat D.3 for memory address **7FE**. Address format (1 bit per box):
| 11 | 10 | 9 | 8 | 7 | 6 | 5 | 4 | 3 | 2 | 1 | 0 |
|---|---|---|---|---|---|---|---|---|---|---|---|
|  |  |  |  |  |  |  |  |  |  |  |  |

Memory reference:

| Parameter | Value |
|---|---|
| Byte offset | 0x |
| Cache Index | 0x |
| Cache Tag | 0x |
| Cache Hit? (Y/N) | |
| Cache Byte returned | 0x |

### 5  **(4 Points)** Repeat D.3 for memory address **808**.

Address format (1 bit per box):

| 11 | 10 | 9 | 8 | 7 | 6 | 5 | 4 | 3 | 2 | 1 | 0 |
|---|---|---|---|---|---|---|---|---|---|---|---|
|  |  |  |  |  |  |  |  |  |  |  |  |

Memory reference:

| Parameter | Value |
|---|---|
| Byte offset | 0x |
| Cache Index | 0x |
| Cache Tag | 0x |
| Cache Hit? (Y/N) | |
| Cache Byte returned | 0x |
