%{
#include <stdio.h>
int characters = 0, words = 0, spaces = 0, lines = 0;
%}

%%
[^\n ]+ { words++; characters += yyleng; }
" " { spaces++; characters++; }
\n { lines++; characters++; }
. { characters++; }
%%

int main()
{
    yyin = fopen("input.txt", "r");
    yylex();

    printf("Characters = %d\n", characters);
    printf("Words = %d\n", words);
    printf("Spaces = %d\n", spaces);
    printf("Lines = %d\n", lines);

    return 0;
}

int yywrap()
{
    return 1;
}
