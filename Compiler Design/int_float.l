%{
#include <stdio.h>
int integer = 0, floating = 0;
%}

%%
[0-9]+\.[0-9]+ { floating++; }
[0-9]+ { integer++; }
.|\n ;
%%

int main()
{
    printf("Enter input: ");
    yylex();

    printf("Integer numbers = %d\n", integer);
    printf("Floating-point numbers = %d\n", floating);

    return 0;
}

int yywrap()
{
    return 1;
}
