%{
#include <stdio.h>
%}

%%
S : 'A' S 'B'
  | ;
%%

int main()
{
    printf("Enter the string: ");
    if(yyparse() == 0)
        printf("Valid Pattern\n");
    return 0;
}

int yyerror()
{
    printf("Invalid Pattern\n");
    return 0;
}
