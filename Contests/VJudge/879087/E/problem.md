# AT_abc490_d [ABC490D] Colored Passage Seals

## 题目描述

At the AtCoder merchandise event venue, there are $N$ locations and $M$ passages. The locations are numbered $1$ through $N$, and Takahashi is initially at location $1$, the entrance to the venue. Location $N$ is the booth selling hoodies with the AtCoder logo.

The $i$-th passage connects locations $U_i$ and $V_i$ and can be used in either direction. It is decorated with color $C_i$ (an integer between $1$ and $8$, inclusive), matching the rating colors. A passage of color $c$ can only be traversed by someone who has a pass sticker of color $c$. A pass sticker of color $c$ costs $P_c$ yen, and once bought at the entrance, it can be used any number of times inside the venue. Stickers cannot be bought after entering the venue.

**There are $8$ possible rating colors (labeled $1,2,3,4,5,6,7,8$), and information regarding sticker prices is always provided for all $8$ colors.** (Added at 21:23 UTC+9)

At the entrance, Takahashi can buy any number of pass stickers, including none, for a total cost of at most $Y$ yen. He wants to walk from location $1$ to location $N$. Traversing $1$ passage takes $1$ minute.

Find the minimum time required to reach location $N$ when he buys stickers optimally. If it is impossible to reach location $N$ no matter which stickers he buys, print $-1$.

  ![Back of a hoodie with the AtCoder logo](https://cdn.luogu.com.cn/upload/vjudge_pic/AT_abc490_d/e6312b1d13f6dec0b455ac0e21fbb0b56a54a268aa15b8b1c7cfc4941c5c791a.png) Back of a hoodie with the AtCoder logo

## 输入格式

The input is given from Standard Input in the following format:

>$N$ $M$ $Y$ 
$P_1$ $P_2$ $\ldots$ $P_8$ 
$U_1$ $V_1$ $C_1$ 
$U_2$ $V_2$ $C_2$ 
$\vdots$ 
$U_M$ $V_M$ $C_M$

## 输出格式

On a single line, print the minimum time (in minutes) required to reach location $N$. If it is impossible to reach location $N$, print $-1$.

## 输入输出样例 #1

### 输入 #1

```
4 4 5
3 2 4 1 1 1 1 1
1 2 1
2 4 1
1 3 2
1 4 3
```

### 输出 #1

```
1
```

## 输入输出样例 #2

### 输入 #2

```
3 2 2
3 1 1 1 1 1 1 1
1 2 1
2 3 1
```

### 输出 #2

```
-1
```

## 输入输出样例 #3

### 输入 #3

```
8 11 9
2 3 5 4 6 1 7 3
1 2 6
2 3 6
3 8 6
1 4 1
4 8 2
1 5 3
5 6 4
6 8 4
2 7 8
7 8 5
4 6 6
```

### 输出 #3

```
2
```

## 说明/提示

### Sample Explanation 1

A sticker of color $3$ costs $4$ yen, within the budget of $5$ yen. Takahashi can take the passage connecting locations $1$ and $4$ and arrive in $1$ minute.

### Sample Explanation 2

Takahashi cannot afford a sticker of color $1$, so he cannot reach location $3$.

### Constraints

- $2 \leq N \leq 5000 $
- $1 \leq M \leq 5000 $
- $1 \leq U_i, V_i \leq N $
- $U_i \neq V_i $
- $1 \leq C_i \leq 8 $
- $1 \leq P_c \leq 10^8 $
- $0 \leq Y \leq 10^9 $
- All input values are integers.
