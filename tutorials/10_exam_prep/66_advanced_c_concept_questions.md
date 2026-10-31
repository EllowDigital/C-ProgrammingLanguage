# Lesson 66 — Advanced C concept questions and self-test

Try each question without looking at an answer first. Write a short explanation and, where useful, a small program.

## Language and compilation

1. What is a translation unit?
2. Explain preprocessing, compilation, assembly and linking.
3. What is the difference between a declaration and a definition?
4. Why do headers use include guards?
5. What is the purpose of static at file scope?

## Types and expressions

6. Why is sizeof(char) always 1?
7. What is the difference between signed overflow and unsigned wraparound?
8. Explain integer promotion.
9. What is implementation-defined behaviour?
10. Why can mixed signed and unsigned comparisons be surprising?

## Pointers and memory

11. What is a dangling pointer?
12. What is a one-past pointer and may it be dereferenced?
13. Why should realloc be assigned to a temporary pointer?
14. What is the difference between int pointer p and pointer-to-pointer p?
15. What is memory ownership?
16. Why is returning the address of a local variable wrong?

## Data structures and algorithms

17. Compare arrays and linked lists.
18. Explain the LIFO and FIFO rules.
19. What condition must hold before binary search is used?
20. Compare insertion sort and merge sort.
21. What is a hash collision?
22. How does breadth-first search use a queue?

## Reliability and professional practice

23. Why does volatile not make code thread-safe?
24. What is a data race?
25. What do AddressSanitizer and UndefinedBehaviorSanitizer help detect?
26. Why should a program check fclose after important writes?
27. Why should an external file format not depend on raw struct layout?
28. What does an API ownership contract explain?

## Programming challenge set

1. Write a dynamic array with append, get and destroy.
2. Parse a signed integer line and reject trailing junk.
3. Count word frequencies in a text file.
4. Implement a queue using a circular array.
5. Implement a binary search tree with insertion and search.
6. Write a file-copy utility that checks read and write errors.
7. Split a calculator into header and source modules.
8. Write tests for a sorting function including empty and duplicate data.

## Self-assessment

You are ready to move beyond a topic when you can explain the concept in your own words, predict a short program's behaviour, implement a small example without copying, identify common mistakes, test normal and boundary inputs, and explain when the concept is useful in a real project.
