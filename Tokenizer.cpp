#include <stdio.h>
#include <math.h>
#include <QString>

int yylex (void);
void yyerror (char const *);

int valueType;

//token NUM

enum NUM
{

}

QChar yylex (QString &expr)
{
    foreach (QChar c, expr) {

        /* Skip white space. */
        while (c == ' ' || c == '\t')
            continue;
        /* Process numbers. */
        if (c == '.' || c.isDigit())
        {
            if (scanf ("%lf", &yylval) != 1)
                abort ();
            return NUM;
        }
        /* Return end-of-input. */
        else if (c == expr.back())
            return YYEOF;
        /* Return a single char. */
        else
            return c;
    }
}
