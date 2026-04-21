/*
 * Program: Battlefield 1942
 * Function: std::stringbuf::seekpos
 * Entry: 007f2ee8
 * Naming: semantic
 */


/* std::stringbuf::seekpos(std::fpos<int>, std::ios_base::openmode) */

void std::stringbuf::seekpos
               (uint *param_1,int param_2,uint param_3,uint param_4,uint param_5,ulonglong param_6)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if ((param_6 & 0x18) == 0) {
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
    param_1[2] = 0;
    return;
  }
  uVar2 = param_6 & 8;
  if ((uVar2 == 0) || ((*(byte *)(param_2 + 0x24) & 8) != 0)) {
    param_6 = param_6 & 0x10;
    if ((param_6 == 0) || ((*(byte *)(param_2 + 0x24) & 0x10) != 0)) {
      if (((uVar2 != 0) && (*(int *)(param_2 + 8) == 0)) ||
         ((param_6 != 0 && (*(int *)(param_2 + 0x14) == 0)))) {
        param_1[1] = 0xffffffff;
        *param_1 = 0xffffffff;
        param_1[2] = 0;
        return;
      }
      uVar4 = (ulonglong)param_3;
      if (0x7fffffff < (uVar4 ^ 0x80000000)) {
        uVar1 = (ulonglong)(LZCOUNT((uint)(*(byte *)(param_2 + 0x2c) >> 7)) << 0x20) >> 0x25;
        if (uVar1 == 0) {
          uVar3 = *(uint *)(param_2 + 0x30);
        }
        else {
          uVar3 = *(byte *)(param_2 + 0x2c) & 0x7f;
        }
        if ((uVar4 ^ 0x80000000) < 0x80000001 &&
            (ulonglong)(uVar3 < param_4) <= 0x80000000 - (uVar4 ^ 0x80000000)) {
          if ((*(byte *)(param_2 + 0x24) & 1) != 0) {
            if (param_6 != 0) {
              if (uVar1 == 0) {
                uVar3 = *(uint *)(param_2 + 0x30);
              }
              else {
                uVar3 = *(byte *)(param_2 + 0x2c) & 0x7f;
              }
              if (param_4 != uVar3 || uVar4 != 0) {
                param_1[1] = 0xffffffff;
                *param_1 = 0xffffffff;
                param_1[2] = 0;
                return;
              }
            }
          }
          if ((*(uint *)(param_2 + 0xc) != 0) &&
             (*(uint *)(param_2 + 0xc) < *(uint *)(param_2 + 0x14))) {
            *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0x14);
          }
          if (uVar2 != 0) {
            *(uint *)(param_2 + 8) = *(int *)(param_2 + 4) + param_4;
          }
          if (param_6 != 0) {
            if (*(uint *)(param_2 + 0x28) < *(uint *)(param_2 + 0x14)) {
              *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x14);
            }
            *(uint *)(param_2 + 0x14) = *(int *)(param_2 + 0x10) + param_4;
          }
          param_1[1] = param_4;
          *param_1 = param_3;
          param_1[2] = param_5;
          return;
        }
      }
      param_1[1] = 0xffffffff;
      *param_1 = 0xffffffff;
      param_1[2] = 0;
      return;
    }
  }
  param_1[1] = 0xffffffff;
  *param_1 = 0xffffffff;
  param_1[2] = 0;
  return;
}


