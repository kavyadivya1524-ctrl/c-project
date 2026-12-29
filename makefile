all: test1 fact big3 rev
test1: main.c ; gcc main.c -o test1
fact: fact.c ; gcc fact.c -o fact
big3: big3.c ; gcc big3.c -o big3
rev: rev.c ; gcc rev.c -o rev
