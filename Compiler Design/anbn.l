%{
#include "y.tab.h"
%}

%%
[A-B] { return yytext[0]; }
\n { return 0; }
. { return yytext[0]; }
%%

int yywrap()
{
    return 1;
}
