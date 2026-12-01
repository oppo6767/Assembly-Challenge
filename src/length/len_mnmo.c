#include "common.h"   // xvm 코드
#include "len_mnmo.h"
#include "rdline.h"   // xvm 코드

// 기계 명령어 길이 - SVM 기계 명령어는 항상 4바이트
// (패스_1은 길이만 필요하므로 목적 코드는 만들지 않음)
int len_mnemonic(Optab* op) {
    // xvm 코드
    switch (op->n_register) {
        case 0: break;
        case 1: return(2);
        case 2:
        case 3: return(3);
    }

    // xvm 코드
    if (OPerand && op->n_operand) {
        if (*OPerand == '@' || strstr(OPerand, "RND"))
            return(5);
    }
    
    return(4);
}
