%{
#include <stdio.h>
%}

%%
[a-zA-Z0-9]+[+\-*/][a-zA-Z0-9]+ { printf("Valid Expression\n"); }
.* { printf("Invalid Expression\n"); }
%%

int main()
{
    printf("Enter an expression: ");
    yylex();
    return 0;
}

int yywrap()
{
    return 1;
}
