/*
 * Program: Battlefield 1942
 * Function: std::wstringbuf::seekpos
 * Entry: 008a57f8
 * Naming: semantic
 */


/* std::wstringbuf::seekpos(std::fpos<int>, std::ios_base::openmode) */

void std::wstringbuf::seekpos
               (uint *param_1,int param_2,uint param_3,uint param_4,uint param_5,ulonglong param_6)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  uint local_9c;
  
  if ((param_6 & 0x18) == 0) {
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
    param_1[2] = 0;
    return;
  }
  if ((((param_6 & 8) == 0) || ((*(byte *)(param_2 + 0x24) & 8) != 0)) &&
     (((param_6 & 0x10) == 0 || ((*(byte *)(param_2 + 0x24) & 0x10) != 0)))) {
    if ((((param_6 & 8) == 0) || (*(int *)(param_2 + 8) != 0)) &&
       (((param_6 & 0x10) == 0 || (*(int *)(param_2 + 0x14) != 0)))) {
      uVar3 = (ulonglong)param_3;
      if (0x7fffffff < (uVar3 ^ 0x80000000)) {
        if ((longlong)(-(((ulonglong)*(byte *)(param_2 + 0x2c) << 0x20) >> 0x27) << 0x20) < 0) {
          local_9c = *(uint *)(param_2 + 0x30);
        }
        else {
          local_9c = *(byte *)(param_2 + 0x2c) & 0x7f;
        }
        if ((uVar3 ^ 0x80000000) < 0x80000001 &&
            (ulonglong)(local_9c < param_4) <= 0x80000000 - (uVar3 ^ 0x80000000)) {
          if (((*(byte *)(param_2 + 0x24) & 1) != 0) && ((param_6 & 0x10) != 0)) {
            if ((longlong)(-(((ulonglong)*(byte *)(param_2 + 0x2c) << 0x20) >> 0x27) << 0x20) < 0) {
              uVar2 = *(uint *)(param_2 + 0x30);
            }
            else {
              uVar2 = *(byte *)(param_2 + 0x2c) & 0x7f;
            }
            if (param_4 != uVar2 || uVar3 != 0) {
              param_1[1] = 0xffffffff;
              *param_1 = 0xffffffff;
              param_1[2] = 0;
              return;
            }
          }
          if ((*(int *)(param_2 + 0xc) != 0) &&
             (*(uint *)(param_2 + 0xc) < *(uint *)(param_2 + 0x14))) {
            *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 4);
            *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_2 + 8);
            *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 0x14);
          }
          if ((param_6 & 8) != 0) {
            iVar1 = *(int *)(param_2 + 4);
            *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 4);
            *(uint *)(param_2 + 8) = iVar1 + param_4 * 4;
            *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 0xc);
          }
          if ((param_6 & 0x10) != 0) {
            if (*(uint *)(param_2 + 0x28) < *(uint *)(param_2 + 0x14)) {
              *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_2 + 0x14);
            }
            iVar1 = *(int *)(param_2 + 0x10);
            *(int *)(param_2 + 0x14) = iVar1;
            *(int *)(param_2 + 0x10) = iVar1;
            *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_2 + 0x18);
            *(uint *)(param_2 + 0x14) = iVar1 + param_4 * 4;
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
    }
    else {
      param_1[1] = 0xffffffff;
      *param_1 = 0xffffffff;
      param_1[2] = 0;
    }
    return;
  }
  param_1[1] = 0xffffffff;
  *param_1 = 0xffffffff;
  param_1[2] = 0;
  return;
}


