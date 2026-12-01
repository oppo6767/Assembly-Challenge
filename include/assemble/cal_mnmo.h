#pragma once

#define OP_XBIT 0x800000   // X 레지스터 사용할 경우 해당 X비트 = 1
#define OP_BBIT 0x00400000 // xvm 코드
#define OP_CBIT 0x00200000 // xvm 코드
#define OP_RBIT 0x00100000 // xvm 코드

#define OPR_ABS 0x04       // xvm 코드
#define OPR_EXT 0x08       // xvm 코드

extern int cal_nm_dmpr(char* oprnd);
extern int cal_nm_oprnd(char* oprnd, int* mode); // xvm 코드 - mode
