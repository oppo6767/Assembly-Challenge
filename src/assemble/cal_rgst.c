#include "common.h"
#include "cal_rgst.h"
#include "rdline.h"

int get_rgstno(char* rname) {
    static char* RGST[] = {"PC", "U", "X", "A", "B", "P", "Q", "S"};
    int i;

    for (i = 0; i < 8; i++) {
        if (!strcmp(RGST[i], rname)) return i;
    }

    fprintf(stderr, "%s --> Register '%s' is not valid ...\n", LBUF, rname);
    exit(10);
}

int cal_nm_rgstr(Optab* op, char* oprnd) {
    int i;
    int rn;
    int opr = 0;
    char buf[16];
    char* rp;

    strcpy(buf, oprnd);
    rp = strtok(buf, " ,\t\n\r");

    for (i = 0; i < op->n_register; i++) {
        if (!rp) {
            fprintf(stderr, "%s --> Register is missing ...\n", LBUF);
            exit(10);
        }

        rn = get_rgstno(rp);
        opr = opr << 4 | rn;
        rp = strtok(NULL, " ,\t\n\r");
    }

    if (rp) {
        fprintf(stderr, "%s --> Extra register...\n", LBUF);
        exit(10);
    }

    for ( ; i < 3; i++)
        opr <<= 4;

    return(opr);
}
