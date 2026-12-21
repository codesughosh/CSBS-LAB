%{
#include <stdio.h>
%}

%token NUMBER

%left '+' '-'
%left '*' '/'

%%
E : E '+' E { $$ = $1 + $3; }
  | E '-' E { $$ = $1 - $3; }
  | E '*' E { $$ = $1 * $3; }
  | E '/' E { $$ = $1 / $3; }
  | '(' E ')' { $$ = $2; }
  | NUMBER { $$ = yylval; }
  ;
%%

int main()
{
    printf("Enter an expression: ");
    yyparse();
    return 0;
}

int yyerror()
{
    printf("Invalid Expression\n");
    return 0;
}
