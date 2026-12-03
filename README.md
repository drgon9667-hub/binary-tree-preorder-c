# Binary Tree in C: Nodes, Pointers & Recursion

A binary tree built from scratch in C, with a recursive preorder traversal.

## What it covers

- A `struct` node with `left` and `right` pointers
- Dynamic allocation with `malloc`, with a `NULL` check
- Recursive preorder traversal (root, left, right) with a base case

## The tree

```
        10
       /  \
     20    30
    /  \
  40    50
```

## Output

![Binary tree code](images/binary_tree.c.png)

```
10
20
40
50
30
```

## How to run

```
gcc binary_tree.c -o binary_tree
./binary_tree
```

## Next step

Freeing the tree to avoid memory leaks.

## Tech

C | VS Code

Built while learning data structures in CS50.
