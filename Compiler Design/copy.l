%{
#include <stdio.h>
FILE *fp;
%}

%%
.|\n { fputc(yytext[0], fp); }
%%

int main()
{
    yyin = fopen("input.txt", "r");
    fp = fopen("output.txt", "w");

    yylex();

    fclose(yyin);
    fclose(fp);

    printf("File copied successfully\n");
    return 0;
}

int yywrap()
{
    return 1;
}
