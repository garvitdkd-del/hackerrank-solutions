// ──────────────────────────────────────────────────
// Link        https://www.hackerrank.com/challenges/sum-numbers-c/problem?isFullScreen=true
// Problem     Sum and Difference of Two Numbers
// Difficulty  Easy
// Subdomain   Introduction
// Platform    HackerRank
// Language    c
// Status      Accepted
// Submitted   2026-12-23, 11:26 p.m.
// ──────────────────────────────────────────────────

#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main()
{
	int a,b;
    float c,d;
    scanf("%d %d", &a, &b);
    scanf("%f %f", &c, &d);
    int sum=a+b;
    int diff=a-b;
    float sum1=c+d;
    float diff1=c-d;
    printf("%d %d \n",sum,diff);
    printf("%.1f %.1f ",sum1,diff1);
        
    return 0;
}
