/*********************************************************************/
/**  AO PREENCHER ESSE CABEÇALHO COM O MEU NOME E O MEU NÚMERO USP, **/
/**  DECLARO QUE SOU O ÚNICO AUTOR E RESPONSÁVEL POR ESSE PROGRAMA. **/
/**  TODAS AS PARTES ORIGINAIS DESSE EXERCÍCIO PROGRAMA (EP) FORAM  **/
/**  DESENVOLVIDAS E IMPLEMENTADAS POR MIM SEGUINDO AS INSTRUÇÕES   **/
/**  DESSE EP E QUE PORTANTO NÃO CONSTITUEM DESONESTIDADE ACADÊMICA **/
/**  OU PLÁGIO.                                                     **/
/**  DECLARO TAMBÉM QUE SOU RESPONSÁVEL POR TODAS AS CÓPIAS         **/
/**  DESSE PROGRAMA E QUE EU NÃO DISTRIBUI OU FACILITEI A           **/
/**  SUA DISTRIBUIÇÃO. ESTOU CIENTE QUE OS CASOS DE PLÁGIO E        **/
/**  DESONESTIDADE ACADÊMICA SERÃO TRATADOS SEGUNDO OS CRITÉRIOS    **/
/**  DIVULGADOS NA PÁGINA DA DISCIPLINA.                            **/
/**  ENTENDO QUE EPS SEM ASSINATURA NÃO SERÃO CORRIGIDOS E,         **/
/**  AINDA ASSIM, PODERÃO SER PUNIDOS POR DESONESTIDADE ACADÊMICA.  **/
/**                                                                 **/
/** Nome : Gustavo Repele Duch                                      **/
/** NUSP : 15458047                                                 **/
/** Turma: 03                                                       **/
/** Prof.: Daniel                                                   **/
/**                                                                 **/
/*********************************************************************/

#include <stdio.h>
#include <stdlib.h>

/***** Constantes *****/

/* Dimensão do tabuleiro */
#define LINHAS  20
#define COLUNAS 11

/* Tipos de elementos possíveis no tabuleiro (os caracteres) */
#define VAZIO   ' '
#define HASHTAG '#'
#define PAREDE  '|'
#define CHAO    '-'

/* Tipos de elementos possíveis no tabuleiro (os inteiros no tabuleiro) */
#define NUM_VAZIO   0
#define NUM_HASHTAG 1
#define NUM_PAREDE  2
#define NUM_CHAO    3

/**********************/

/***** Protótipos *****/

/* Parâmetros: (int) semente é a semente do gerador de números aleatórios, que
 *             vai definir os próximos valores aleatórios retornados pela
 *             função rand().
 *
 * Retorno:    nenhum retorno de forma direta ou de forma indireta.
 */
void inicializaGeradorAleatorio(int semente);

/* Parâmetros: (matriz de int) tabuleiro é o tabuleiro do jogo que terá as
 *             primeiras linhas (0 e 1) modificadas com a inclusão de um dos
 *             quatro possíveis blocos do jogo nas colunas do meio do
 *             tabuleiro:
 *
 *             ###
 *             ###
 *
 *             ###
 *
 *             #  
 *             ###
 *
 *             ###
 *               #
 *
 *             Obs.: a matriz guarda os valores inteiros (NUM_VAZIO,
 *             NUM_HASHTAG, NUM_PAREDE e NUM_CHAO) referentes aos caracteres
 *             (VAZIO, HASHTAG, PAREDE, CHAO) que representam os possíveis
 *             elementos do tabuleiro.
 *
 * Retorno:    nenhum retorno de forma direta. Indiretamente a matriz é
 *             modificada com a inclusão de um novo bloco, sorteado
 *             pseudoaleatoriamente pela função rand(), nas primeiras linhas.
 */
void sorteiaBloco(int tabuleiro[][COLUNAS]);

/* Parâmetros: (matriz de int) tabuleiro é o tabuleiro do jogo que terá todas
 *             as suas linhas inicializadas com os elementos:
 *
 *             . NUM_PAREDE nas colunas 0 e COLUNAS-1;
 *             . NUM_CHAO na linha LINHAS-1;
 *             . NUM_VAZIO em todas as outras posições.
 *
 * Retorno:    nenhum retorno de forma direta. Indiretamente a matriz é
 *             modificada com a inicialização de todas as suas posições.
 */
void inicializaTabuleiro(int tabuleiro[][COLUNAS]);

/* Parâmetros: (matriz de int) tabuleiro é o tabuleiro do jogo que será
 *             impresso como caracteres na tela usando printf seguindo a
 *             relação:
 *
 *             . NUM_PAREDE  -> PAREDE
 *             . NUM_CHAO    -> CHAO
 *             . NUM_VAZIO   -> VAZIO
 *             . NUM_HASHTAG -> HASHTAG
 *
 * Retorno:    nenhum retorno de forma direta ou de forma indireta.
 */
void imprimeTabuleiro(int tabuleiro[][COLUNAS]);

/* Parâmetros: (matriz de int) tabuleiro é o tabuleiro do jogo que será
 *             percorrido com o objetivo de se descobrir qual a menor linha que
 *             possui algum elemento NUM_HASHTAG.
 *
 * Retorno:    (int) O número da menor linha do tabuleiro que possui algum
 *             NUM_HASHTAG.
 */
int menorLinhaComBloco(int tabuleiro[][COLUNAS]);

/* Parâmetros: (matriz de int) tabuleiro é o tabuleiro do jogo no qual um bloco
 *             que acabou de ser sorteado será deslocado horizontalmente por
 *             deslocamento colunas.
 *
 *             (int) deslocamento é a quantidade de colunas que o último bloco
 *             que acabou de ser sorteado será movido. -3, -2 e -1 movem para
 *             a esquerda. 0 mantém na mesma posição. 1, 2 e 3 movem para a
 *             direita.
 *
 * Retorno:    nenhum retorno de forma direta. Indiretamente a matriz é
 *             modificada com a movimentação do último bloco sorteado por
 *             deslocamento colunas.
 */
void movimentaBlocoHorizontal(int tabuleiro[][COLUNAS], int deslocamento);

/* Parâmetros: (matriz de int) tabuleiro é o tabuleiro do jogo no qual um bloco
 *             que acabou de ser sorteado será deslocado verticalmente o
 *             máximo que for possível para baixo.
 *
 * Retorno:    nenhum retorno de forma direta. Indiretamente a matriz é
 *             modificada com a movimentação do último bloco sorteado até o
 *             máximo que for possível para baixo.
 */
void movimentaBlocoVertical(int tabuleiro[][COLUNAS]);

/* Parâmetros: (matriz de int) tabuleiro é o tabuleiro do jogo que será
 *             percorrido com o objetivo de contabilizar quantas linhas
 *             horizontais completas existem, apagar essa linhas e mover os
 *             NUM_HASHTAG que estiverem acima dessas linhas para baixo, pela
 *             mesma quantidade de linhas que foram apagadas.
 *
 * Retorno:    (int) a quantidade de linhas apagadas de forma direta.
 *             Indiretamente a matriz é modificada com a remoção das linhas
 *             horizontais completas e com a descida dos blocos que estavam
 *             acima dessas linhas.
 */
int verificaTabuleiro(int tabuleiro[][COLUNAS]);

/**********************/

/*** Implementações ***/

/* NÃO MODIFIQUE NADA NA FUNÇÃO ABAIXO. ELA JÁ ESTÁ PRONTA */
void inicializaGeradorAleatorio(int semente) {
    srand(semente);
}

/* NÃO MODIFIQUE NADA NA FUNÇÃO ABAIXO. ELA JÁ ESTÁ PRONTA */
void sorteiaBloco(int tabuleiro[][COLUNAS]) {
    int numeroAleatorio, bloco, i, j;

    for (i=0;i<3;i++)
        for (j=1;j<COLUNAS-1;j++)
            tabuleiro[i][j]=NUM_VAZIO;

    bloco = NUM_HASHTAG;

    numeroAleatorio = rand() / (RAND_MAX/4 + 1);

    switch (numeroAleatorio) {
        case 0:
            /* Gera o bloco ###
             *              ### */
            tabuleiro[0][COLUNAS/2-1]=tabuleiro[0][COLUNAS/2]=tabuleiro[0][COLUNAS/2+1]=bloco;
            tabuleiro[1][COLUNAS/2-1]=tabuleiro[1][COLUNAS/2]=tabuleiro[1][COLUNAS/2+1]=bloco;
            break;
        case 1:
            /* Gera o bloco ### */
            tabuleiro[0][COLUNAS/2-1]=tabuleiro[0][COLUNAS/2]=tabuleiro[0][COLUNAS/2+1]=bloco;
            break;
        case 2:
            /* Gera o bloco #
             *              ### */
            tabuleiro[0][COLUNAS/2-1]=bloco;
            tabuleiro[1][COLUNAS/2-1]=tabuleiro[1][COLUNAS/2]=tabuleiro[1][COLUNAS/2+1]=bloco;
            break;
        case 3:
            /* Gera o bloco ###
             *                # */
            tabuleiro[0][COLUNAS/2-1]=tabuleiro[0][COLUNAS/2]=tabuleiro[0][COLUNAS/2+1]=bloco;
            tabuleiro[1][COLUNAS/2+1]=bloco;
            break;
    }
}

/* VOCÊ PRECISA IMPLEMENTAR A FUNÇÃO ABAIXO */
void inicializaTabuleiro(int tabuleiro[][COLUNAS]) {
    int i, j;
    for(i=0; i < LINHAS; i++ )
    {
        for(j=0; j < COLUNAS; j++)
        {
            if(i ==  LINHAS-1)
            {
                tabuleiro[i][j] = NUM_CHAO;
            }
            else if(j ==0 || j == COLUNAS -1)
            {
                tabuleiro[i][j] = NUM_PAREDE;
            }
            else
            {
                tabuleiro[i][j] = NUM_VAZIO;
            }
        }
    }
}

/* VOCÊ PRECISA IMPLEMENTAR A FUNÇÃO ABAIXO */
void imprimeTabuleiro(int tabuleiro[][COLUNAS]) {
    int i,j;
    for(i=0; i< LINHAS; i++){
        for(j=0; j< COLUNAS; j++){
            if(tabuleiro[i][j]== NUM_CHAO)
            {
                printf("_");
            }
            else if (tabuleiro[i][j] == NUM_HASHTAG){
                printf("#");
            }
            else if (tabuleiro[i][j] == NUM_PAREDE){
                printf("|");
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }
}

/* VOCÊ PRECISA IMPLEMENTAR A FUNÇÃO ABAIXO */
int menorLinhaComBloco(int tabuleiro[][COLUNAS]) {
    int i, j, menorlinha = 18, pare =0;
    for(i=0; i< LINHAS-1 && pare== 0;i++)
    {
        for(j=1; j< COLUNAS-1 && pare ==0; j++)
        {
            if(tabuleiro[i][j]== NUM_HASHTAG)
            {
                menorlinha = i;
                pare =1;
            }
        }
    }
    return menorlinha;
}

/* VOCÊ PRECISA IMPLEMENTAR A FUNÇÃO ABAIXO */
void movimentaBlocoHorizontal(int tabuleiro[][COLUNAS], int deslocamento) {
    int i, j;
    int auxiliar[2][3];
    /*Esse for armazena nessa matriz auxiliar o formato do bloco à ser deslocado.
    Os números utilizados no for são devido ao fato de que os blocos vão
    da linha 0 até a 1 e coluna 4 até a 6, e que somente os blocos recém 
    spawnados estão nessa região */
    for(i=0; i<2; i++){
        for(j=0; j<3; j++){
            auxiliar[i][j]= tabuleiro[i][j+4];
        }
    }
    /* Esse for deleta os blocos que estavam na região inicial deles no tabuleiro*/
    for(i = 0; i<2; i++){
        for(j = 0; j<3; j++){
            tabuleiro[i][j+4] = NUM_VAZIO;
        }
    }

    /*Esse for coloca os blocos armazenados na matriz auxiliar nos locais com deslocamento*/
    for(i=0; i<2; i++){
        for(j =0; j<3; j++)
        {
            tabuleiro[i][j+4+deslocamento] = auxiliar[i][j];
        }
    }


}

/* VOCÊ PRECISA IMPLEMENTAR A FUNÇÃO ABAIXO */
void movimentaBlocoVertical(int tabuleiro[][COLUNAS]) {
    /*A variável tocou é falsa enquanto algum bloco não toca outro
    e o vetor pdmb é sigla chamada parte do bloco mais baixo, ele armazena
    armazena os valores de cada coluna do bloco de 0 a 2, informando se nessa coluna
    o bloco vai até a linha 0 ou até a linha 1, A variável Ibloco armazena o valor de j onde
    o bloco começa */
    int i, j, tocou=0 , pbmb[3]= {0, 0, 0}, Ibloco, pare = 0;
    /*Esse for "estuda o bloco dizendo em qual coluna ele incia"*/
    for(i=0; i< 2;i++)
    {
        for(j=1; j< COLUNAS-1 && pare == 0; j++)
        {
            if(tabuleiro[i][j] == NUM_HASHTAG)
            {
                Ibloco = j;
                pare=1;
            }
        }
    }

    pare =0;
    /*Esse for "estuda" o bloco por coluna dizendo em qual linha ele termina e atualizando pmdb*/
    for(i= 0; i < 2; i++){
        for(j = 0; j< 3; j++)
        {
            if(tabuleiro[i][j+ Ibloco] == NUM_HASHTAG)
            {
                pbmb[j]=i;
            }
        }
    }

    for(i= 0; i < LINHAS-1; i++)
    {
        for(j = 0; j<  3; j++)
        {
            if (tabuleiro[pbmb[j]+i+1][j+Ibloco] == NUM_HASHTAG || tabuleiro[pbmb[j]+i+1][j+Ibloco] == NUM_CHAO)
            {
                tocou = 1;
            }   
        }
        if(tocou == 0)
        {
            for(j = 0; j< 3; j++)
            {
 
            tabuleiro[pbmb[j]+i+1][j+Ibloco]= tabuleiro[pbmb[j]+i][j+Ibloco];
            if(pbmb[j] + i != 0){
                tabuleiro[pbmb[j]+i][j+Ibloco] = tabuleiro[pbmb[j]+i-1][j+Ibloco];
                tabuleiro[pbmb[j]+i-1][j+Ibloco] = NUM_VAZIO;            
            }
            else{
                tabuleiro[pbmb[j]+i][j+Ibloco] = NUM_VAZIO;
            }
                
            }
        }
    }

}




/* VOCÊ PRECISA IMPLEMENTAR A FUNÇÃO ABAIXO */
int verificaTabuleiro(int tabuleiro[][COLUNAS]) {
    int cont_blocos, i, j, k, pontos =0;
    for(i=0; i< LINHAS-1; i++)
    {
        cont_blocos =0;
        for(j=1; j<COLUNAS-1; j++)
        {
            if(tabuleiro[i][j] == NUM_HASHTAG)
            {
                cont_blocos++;
            }
        }
        if(cont_blocos == 9)
        {
            pontos++;
            for(k=i; k>0; k--){
                for(j=1; j<COLUNAS-1; j++)
                {
                    tabuleiro[k][j] = tabuleiro[k-1][j];
                }
            }
            for(j= 1; j <COLUNAS-1; j++)
            {
                tabuleiro[0][j]= 0;
            }
        }
    }
    return pontos;
}

/**********************/

/******** main ********/

/* NÃO MODIFIQUE NADA NA FUNÇÃO ABAIXO. ELA JÁ ESTÁ PRONTA */
int main() {
    int semente, deslocamento, pontos, novosPontos;
    char caractere;
    int tabuleiro[LINHAS][COLUNAS];
    
    inicializaTabuleiro(tabuleiro);

    printf("Digite a semente (valor entre 0 e 100): ");
    scanf("%d", &semente);
    inicializaGeradorAleatorio(semente);

    imprimeTabuleiro(tabuleiro);

    pontos=0;
    while (menorLinhaComBloco(tabuleiro) > 3) {
        printf("Digite 'c' para continuar: ");
        scanf(" %c", &caractere);
        sorteiaBloco(tabuleiro);
        imprimeTabuleiro(tabuleiro);
        printf("Digite o deslocamento desejado (-%d a %d): ", (COLUNAS-2)/2-1, (COLUNAS-2)/2-1);
        scanf("%d", &deslocamento);
        movimentaBlocoHorizontal(tabuleiro, deslocamento);
        imprimeTabuleiro(tabuleiro);
        printf("Digite 'c' para continuar: ");
        scanf(" %c", &caractere);
        movimentaBlocoVertical(tabuleiro);
        imprimeTabuleiro(tabuleiro);
        novosPontos=verificaTabuleiro(tabuleiro);
        if (novosPontos) {
            printf("Digite 'c' para continuar: ");
            scanf(" %c", &caractere);
            pontos+=novosPontos;
            imprimeTabuleiro(tabuleiro);
        }
    }
    printf("Voce fez %d pontos!\n", pontos);

    return 0;
}

/**********************/