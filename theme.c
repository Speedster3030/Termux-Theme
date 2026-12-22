


//⁷⁴³²²¹⁸⁹⁵⁶
#include <stdio.h>
#include <stdlib.h>

int main()
{
  printf("-------------------------------------\n");
  printf("|            1: LIGHT THEME         |\n");
  printf("|            2: BLUE THEME          |\n");
  printf("|            3: MODERN              |\n");
  printf("|            4: GREEN               |\n");
  printf("-------------------------------------\n");
  //ĥĵķĺß§śßðğĥäẅřÿůïøżćɓň


  // ï řêãłłỳ łïƙë țĥïš föņṭ

  int n;
  scanf("%d",&n);
  switch(n)
  {
    case 1:
     system("cp ~/theme/lighttheme ~/.termux/colors.properties \n");
     system("termux-reload-settings \n");
     break;
    case 2:
     system("cp ~/theme/bluetheme ~/.termux/colors.properties \n");
     system("termux-reload-settings \n");
     break;
    case 3:
     system("cp ~/theme/modern ~/.termux/colors.properties \n");
     system("termux-reload-settings \n");
     break;
    case 4:
     system("cp ~/theme/green ~/.termux/colors.properties \n");
     system("termux-reload-settings \n");
     break;
    default:
     break;
  }

  return 0;
}
