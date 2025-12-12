#include<stdio.h>

/* Parametros: (vetor de double) x eh um vetor com todos os valores da variavel
* independente
* (int) n eh o tamanho do vetor x
* Retorno: (double) o valor de s_X de acordo com a equacao exibida na pagina
* 3 do enunciado do EP2
*/
double s_X( double x[], int n );


/* Parametros: (vetor de double) y eh um vetor com todos os valores da variavel
* dependente
* (int) n eh o tamanho do vetor y
* Retorno: (double) o valor de s_Y de acordo com a equacao exibida na pagina
* 3 do enunciado do EP2
*/
double s_Y( double y[], int n );


/* Parametros: (vetor de double) x eh um vetor com todos os valores da variavel
* independente
* (vetor de double) y eh um vetor com todos os valores da variavel
* dependente
* (int) n eh o tamanho do vetor x, que eh o mesmo tamanho do vetor y
* Retorno: (double) o valor de s_XY de acordo com a equacao exibida na
* pagina 3 do enunciado do EP2
*/
double s_XY( double x[], double y[], int n );


/* Parametros: (vetor de double) x eh um vetor com todos os valores da variavel
* independente
* (int) n eh o tamanho do vetor x
* Retorno: (double) o valor de s_XX de acordo com a equacao exibida na
* pagina 3 do enunciado do EP2
*/
double s_XX( double x[], int n );


/* Parametros: (vetor de double) x eh um vetor com todos os valores da variavel
* independente
* (vetor de double) y eh um vetor com todos os valores da variavel
* dependente
* (int) n eh o tamanho do vetor x, que eh o mesmo tamanho do vetor y
* (ponteiro para double) pa eh o intercepto da reta da regressao
* linear simples que serah calculado pela
* funcao
* (ponteiro para double) pb eh o coeficiente angular da reta da
* regressao linear simples que serah
* calculado pela funcao
* Retorno: nenhum retorno de forma direta com return. Indiretamente os
* valores dos coeficientes da regressao linear sao retornados em pa
* e em pb
*/
void regressao_linear( double x[], double y[], int n, double *pa, double *pb );


/* Parametros: (vetor de double) x eh um vetor com todos os valores da variavel
* independente
* (vetor de double) y eh um vetor com todos os valores da variavel
* dependente
* (int) n eh o tamanho do vetor x, que eh o mesmo tamanho do vetor y
* (double) a eh o intercepto da reta da regressao linear simples
* (double) b eh o coeficiente angular da reta da regressao linear
* simples
* Retorno: (double) o valor do erro quadrado medio de acordo com a equacao
* exibida na pagina 3 do enunciado do EP2
*/
double EQM( double x[], double y[], int n, double a, double b );


int main()
{
    /*O número 10000 foi escolhido para determinar o tamanho da vetor pois o enunciando
    especificou que n não passará desse número*/
    int n, i;
    double x[10000], y[10000], a , b;
    printf ("Digite o numero de pontos para a regressao linear: ");
    scanf ("%d", &n);
    for (i = 1 ; i <= n; i++)
    {
        printf("Digite as coordenadas do ponto %d : ", i);
        scanf("%lf %lf", &x[i], &y[i]);
    }
    regressao_linear(x, y, n, &a, &b);
    printf("y = %lf + %lf x\n",a , b );
    printf("Erro quadrado medio: %lf\n", EQM( x, y, n, a, b ));
}

double s_X( double x[], int n ){
    double soma = 0 ;
    int i;
    for (i = 1; i <=n; i++)
    {
        soma = soma + x[i];
    }
    return soma;
}

double s_Y( double y[], int n )
{
    double soma = 0;
    int i;
    for(i=1; i<= n; i++)
    {
        soma = soma + y[i];
    }
    return soma;
}

double s_XY( double x[], double y[], int n )
{
    double soma =0;
    int i;
    for(i = 1; i <= n; i++)
    {
        soma = soma + x[i]*y[i];
    }
    return soma;
}

double s_XX( double x[], int n )
{ 
    double soma = 0;
    int i;
    for(i = 1; i <= n; i++)
    {
        soma = soma + x[i]*x[i];
    } 
    return soma; 
}

void regressao_linear( double x[], double y[], int n, double *pa, double *pb )
{
    *pb = (n*s_XY( x , y, n ) - s_X( x , n) * s_Y(y, n))/(n*s_XX(x, n) - s_X(x, n)*s_X(x, n));
    *pa = ((s_Y(y, n) - *pb * s_X(x, n))/ n);
}

double EQM( double x[], double y[], int n, double a, double b ){
    int i;
    double soma= 0;
    for (i = 1; i <= n; i++)
    {
        soma = soma + (((y[i] - (a + b * x[i]))*(y[i] - (a + b * x[i]))));
    }
    return soma/n;
}