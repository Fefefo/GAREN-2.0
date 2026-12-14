#include <stdio.h>
#include <stdlib.h>

int main() {
    int level;
    long long total, totHealth;
    char c='c';
    while (1) {
        do {
            switch (c) {
            case 'c':
                do {
                    printf("What's your ultimate level?\n");
                    scanf("%d", &level);
                    printf("What's your target total health?\n");
                    scanf("%lld", &totHealth);

                    // patch 26.14
                    switch (level) {
                    case 1:
                        total = (12500LL + 25LL * totHealth) / 125;
                        printf("Kill threshold: %lld HP\n", total);
                        break;
                    case 2:
                        total = (20000LL + 30LL * totHealth) / 130;
                        printf("Kill threshold: %lld HP\n", total);
                        break;
                    case 3:
                        total = (27500LL + 35LL * totHealth) / 135;
                        printf("Kill threshold: %lld HP\n", total);
                        break;
                    default:
                        printf("Ultimate level not valid\n");
                        break;
                    }
                } while (level < 1 || level > 3);
                printf("Type c to calculate, type e to exit\n");
                while(getchar()!='\n');
                scanf("%c", &c);
                #ifdef windows
                system("@cls");
                #endif
                #ifdef unix
                system("clear");
                #endif
                break;
            case 'e':
                exit(1);
                break;
            }

        } while (c != 'e' && c != 'c');
    }
}


