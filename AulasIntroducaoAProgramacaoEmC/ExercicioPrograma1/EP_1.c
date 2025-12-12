#include<stdio.h>
int main ()
{
    int qnt_equipes, qnt_cp, horas, minutos, segundos,dif_cp, dif_total_equipe = 0, i = 0, j = 0, tmp_cp_equipe = 0;
    int tmp_cp, dif_primeiro = 3600000 , dif_segundo = 3600000, dif_terceiro = 3600000, primeiro = -1, segundo = -1 , terceiro = -1 ;
    int eh_primo = 1, n = 2;
    printf("digite a quantidade de equipes: ");
    scanf("%d", &qnt_equipes);
    printf("digite a quantidade de checkpoints: ");
    scanf("%d", &qnt_cp);
    while(i < qnt_equipes)
    {
        j = 0;
        printf("digite os tempos de passagem nos checkpoints da equipe %d:\n", i);
        while(j < qnt_cp)
        {
            scanf("%d:%d:%d", &horas, &minutos, &segundos);
            if(horas >= 0)
            {
                tmp_cp_equipe = horas*3600 + minutos*60 + segundos;
                tmp_cp = (j+1) * 3600;
                dif_cp = tmp_cp_equipe - tmp_cp;
                if(dif_cp < 0)
                {
                    dif_cp = -dif_cp;
                }
                dif_total_equipe = dif_total_equipe + dif_cp;
            }
            else
            {
                dif_total_equipe = dif_total_equipe + 10000000;
            }
            j++;
        }
        
        if (dif_total_equipe <= dif_terceiro)
        {
            if (dif_total_equipe <= dif_segundo)
            {
                if(dif_total_equipe <= dif_primeiro)
                {
                    terceiro = segundo;
                    dif_terceiro = dif_segundo;
                    segundo = primeiro;
                    dif_segundo = dif_primeiro;
                    primeiro =  i;
                    dif_primeiro = dif_total_equipe;
                    
                }
                else
                {
                    terceiro = segundo;
                    dif_terceiro = dif_segundo;
                    segundo = i;
                    dif_segundo = dif_total_equipe;
                }
            }
            else
            {
                terceiro = i;
                dif_terceiro = dif_total_equipe;
            }
        }
        dif_total_equipe = 0;
        i ++;
    }
        if (dif_primeiro == 0)
        {
            eh_primo = 0;
        }
        while(n < dif_primeiro)
        {
            if(dif_primeiro % n == 0)
            {
                eh_primo = 0;
            }
            n++;
        }
        printf("[RESULTADO]\n");
        if(primeiro < 0)
        {
            printf("Equipe em primeiro lugar: nenhuma\n");
        }
        else
        {
            printf("Equipe em primeiro lugar: %d\n", primeiro);
            if(eh_primo == 1)
            {
                printf("   >>> Ganhou 1000000 Reais\n");
            }
            else
            {
                printf("   >>> Ganhou 500000 Reais\n");
            }
        }
        
        if(segundo < 0)
        {
            printf("Equipe em segundo lugar: nenhuma\n");
        }
        else
        {
            printf("Equipe em segundo lugar: %d\n", segundo);
                printf("   >>> Ganhou 200000 Reais\n");
 
        }
        
        if(terceiro < 0)
        {
            printf("Equipe em terceiro lugar: nenhuma\n");
        }
        else
        {
            printf("Equipe em terceiro lugar: %d\n", terceiro);
                printf("   >>> Ganhou 50000 Reais\n");
 
        }
        
    return 0; 
}
    


