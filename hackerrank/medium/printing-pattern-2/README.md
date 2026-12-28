# Printing Pattern Using Loops

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Print a pattern of numbers from $1$ to $n$ as shown below.  Each of the numbers is separated by a single space.    

                                4 4 4 4 4 4 4  
                                4 3 3 3 3 3 4   
                                4 3 2 2 2 3 4   
                                4 3 2 1 2 3 4   
                                4 3 2 2 2 3 4   
                                4 3 3 3 3 3 4   
                                4 4 4 4 4 4 4   

**Input Format**

The input will contain a single integer $n$.  

**Constraints**

$1 \le n \le 1000$

**Output Format**

## Solution

**Language:** C  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-28T08:53:37.407Z  

```c
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() 
{

    int n,m,i,j;
    scanf("%d", &n);
    int l = (n*2)-1;
  	for(i=0;i<l;i++)
    {
        for(j=0;j<l;j++)
        {
            if(i<j){
                m=i;
            }
            else {
                m = j;
            }
            if(m>l-i-1){
                m=l-i-1;
            }
            if(m>l-j-1){
                m=l-j-1;
            }
            printf("%d ",n - m);           
        }
       printf("\n");
    }   
    return 0;
}

```

---

[View on HackerRank](https://www.hackerrank.com/challenges/printing-pattern-2/problem)