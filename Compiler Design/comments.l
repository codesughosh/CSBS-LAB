%{
#include <stdio.h>
%}

%%
"//".* { printf("%s\n", yytext); }
"/*"([^*]|\*+[^*/])*\*+"/" { printf("%s\n", yytext); }
.|\n ;
%%

int main()
{
    yyin = fopen("input.txt", "r");
    yylex();
    return 0;
}

int yywrap()
{
    return 1;
}
