#include <stdio.h>
#define ROLEX 2000
#define EXTRA_EGG 500
#define PACKING 200

int main(void)
{
    int rolex,eggs,take_away,rolex_cost,takeaway_cost,egg_cost,Total;
    printf("Enter number of rolex: ");
    scanf("\n%d",&rolex);
    printf("Enter extra eggs: ");
    scanf("\n%d",&eggs);
    printf("Takeaway (1=yes,0=no): ");
    scanf("\n%d",&take_away);


    rolex_cost=ROLEX*rolex;
    egg_cost=eggs*EXTRA_EGG;
    takeaway_cost=take_away*PACKING;
    Total=rolex_cost+takeaway_cost+egg_cost;
    

    printf("\nMAMA SARAH'S ROLEX\n");
    printf("---------------------\n");
    printf("Rolex * %d:\t%d\n",rolex,rolex_cost);
    printf("Eggs * %d:\t%d\n",eggs,egg_cost);
    printf("Packing :\t%d\n",takeaway_cost);
    printf("TOTAL:\t\tUGX%d\n",Total);
    printf("\n---Thank you---");
    return 0;
    
    



    
}