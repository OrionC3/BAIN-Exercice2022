#include <stdio.h>
#include <math.h>

    int main()
    {
        float nbre;
        float rac;
        int cptr;


        printf("Bonjour.\n");
        printf("Second message.\n");
        cptr= 0;

        while(cptr < 5)
        {
            printf("Enconder un nombre : \n");
            scanf("%f", &nbre);

            if(nbre >= 0)
            {
                rac = sqrt(nbre);
                printf("La racine carrée de %f est %f:\n", nbre, rac);
            }

            else
            {
                printf("Le nombre %f n'a pas de racine carrée.", nbre);
            }

            cptr = cptr + 1;
        }
    }
