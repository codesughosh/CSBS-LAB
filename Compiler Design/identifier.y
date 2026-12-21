%{
#include <stdio.h>
%}

%token ID

%%
S : ID { printf("Valid Identifier\n"); }
  ;
%%

int main()
{
    printf("Enter an identifier: ");
    yyparse();
    return 0;
}

int yyerror()
{
    printf("Invalid Identifier\n");
    return 0;
}
