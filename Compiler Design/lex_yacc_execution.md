# Execution of LEX and YACC Programs

## 1. Execute a LEX Program

Save the program as `program.l`.

``` bash
lex program.l
gcc lex.yy.c -ll
./a.out
```

## 2. Execute a YACC Program

Save the YACC program as `program.y` and the LEX program as `program.l`.

``` bash
yacc -d program.y
lex program.l
gcc y.tab.c lex.yy.c -ll
./a.out
```
