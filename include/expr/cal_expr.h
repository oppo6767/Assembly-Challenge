#pragma once

// XVM 코드
#define EXP_ABS 0x01
#define EXP_REL 0x02

extern int cal_one_expr(char* expr, int* e_type); // XVM 코드 - e_type
extern int issign(int c);
