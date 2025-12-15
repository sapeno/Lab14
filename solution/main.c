#include "matrix.h"
#include <stdio.h>

void main() {
    int w, h;
    scanf("%d %d", &w, &h);
    Matrix m = Matrix_create(w, h, 0);

    for(size_t i = 0; i < h; i++)
        for(size_t j = 0; j < w; j++)
        scanf("%d", Matrix_at(&m, i, j));
    
        printf("Source Matrix:\n");
        for(size_t i = 0; i < h; i++) {
            for(size_t j = 0; j < w; j++)
                printf("%d ", *Matrix_at(&m, i, j));
            printf("\n");
        }

        printf("Linearized Matrix: \n");
        int hg = m.h;
        int wg = m.w;
        int i = 0, j = w - 1;
        int printedElements = 0;
        int nLine = 0;
        int lineLen = 1;
        
        while(printedElements < m.h * m.w) {
            for(;i < hg;){
                printf("%d ", *Matrix_at(&m, i, j));
                i++;
                printedElements++;
            }
            wg--;
            j--;
            i--;

            for(;j >= 0;){
                printf("%d ", *Matrix_at(&m, i, j));
                j--;
                printedElements++;
            }
            hg--;
            i--;
            j++;

            for(;i >= 0;){
                printf("%d ", *Matrix_at(&m, i, j));
                i--;
                printedElements++;
            }
            i++;
            j++;

            for(;j < wg;){
                printf("%d ", *Matrix_at(&m, i, j));
                j++;
                printedElements++;
            }
            i++;
            j--;

            for(;i < hg;){
                printf("%d ", *Matrix_at(&m, i, j));
                i++;
                printedElements++;
            }
            wg--;
            j--;
            i--;
            printf("%d ", *Matrix_at(&m, i, j));
            printedElements++;
            i--;
            printf("%d ", *Matrix_at(&m, i, j));
            printedElements++;
        }  
        
        printf("\n");

}
