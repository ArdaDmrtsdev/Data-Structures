#include <iostream>
using namespace std;

void perm(char s[], int k)
{
    static int A[10] = {0};
    static char Res[10];
    int i;

    if (s[k] == '\0') {            // bütün kutular doldu
        Res[k] = '\0';
        printf("%s\n", Res);       // tahtadaki pf = printf
    }
    else {
        for (i = 0; s[i] != '\0'; i++) {
            if (A[i] == 0) {       // harf boşta mı?
                Res[k] = s[i];     // 1) harfi yerleştir
                A[i] = 1;          // 2) kullanıldı işaretle
                perm(s, k + 1);    // 3) sonraki kutuya geç
                A[i] = 0;          // 4) harfi serbest bırak
            }
        }
    }
}


int main()
{

     char s[]="ABC";
     perm(s,0);

    return 0 ;
}