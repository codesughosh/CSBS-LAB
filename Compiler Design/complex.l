%{
#include <stdio.h>
%}

%%
[^.!?]+[.!?] {
    if (strstr(yytext, "and") || strstr(yytext, "but") || strstr(yytext, "because"))
        printf("Complex Sentence\n");
    else
        printf("Simple Sentence\n");
}
%%

int main()
{
    printf("Enter a sentence: ");
    yylex();
    return 0;
}

int yywrap()
{
    return 1;
}
