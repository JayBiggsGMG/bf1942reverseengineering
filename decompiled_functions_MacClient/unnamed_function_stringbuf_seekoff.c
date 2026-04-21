/*
 * Program: Battlefield 1942
 * Function: std::stringbuf::seekoff
 * Entry: 007f30d8
 * Naming: semantic
 */


/* std::stringbuf::seekoff(long long, std::ios_base::seekdir, std::ios_base::openmode) */

void std::stringbuf::seekoff
               (undefined4 *param_1,int param_2,longlong param_3,ulonglong param_4,byte param_5,
               ulonglong param_6)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  if ((((param_6 & 0x18) == 0x18) && (param_5 == 2)) || ((param_6 & 0x18) == 0)) {
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
    param_1[2] = 0;
    return;
  }
  uVar1 = param_6 & 8;
  if (((uVar1 != 0) && ((*(byte *)(param_2 + 0x24) & 8) == 0)) ||
     ((param_6 = param_6 & 0x10, param_6 != 0 && ((*(byte *)(param_2 + 0x24) & 0x10) == 0)))) {
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
    param_1[2] = 0;
    return;
  }
  if (((uVar1 != 0) && (*(int *)(param_2 + 8) == 0)) ||
     ((param_6 != 0 && (*(int *)(param_2 + 0x14) == 0)))) {
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
    param_1[2] = 0;
    return;
  }
  if ((*(uint *)(param_2 + 0xc) != 0) && (*(uint *)(param_2 + 0xc) < *(uint *)(param_2 + 0x14))) {
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0x14);
  }
  if (param_5 == 3) {
LAB_007f3264:
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
    param_1[2] = 0;
  }
  else {
    if (param_5 < 3) {
      if (param_5 == 1) {
        uVar2 = 0;
        lVar3 = 0;
      }
      else {
        if (param_5 == 0) goto LAB_007f3264;
        if (param_6 == 0) {
          uVar2 = (ulonglong)*(uint *)(param_2 + 8) - (ulonglong)*(uint *)(param_2 + 4);
          lVar3 = (longlong)((int)uVar2 >> 0x1f);
        }
        else {
          uVar2 = (ulonglong)*(uint *)(param_2 + 0x14) - (ulonglong)*(uint *)(param_2 + 0x10);
          lVar3 = (longlong)((int)uVar2 >> 0x1f);
        }
      }
    }
    else {
      if (4 < param_5) goto LAB_007f3264;
      if (param_6 == 0) {
        uVar2 = (ulonglong)*(uint *)(param_2 + 0xc) - (ulonglong)*(uint *)(param_2 + 4);
        lVar3 = (longlong)((int)uVar2 >> 0x1f);
      }
      else {
        uVar2 = (ulonglong)*(uint *)(param_2 + 0x18) - (ulonglong)*(uint *)(param_2 + 0x10);
        lVar3 = (longlong)((int)uVar2 >> 0x1f);
      }
    }
    uVar4 = uVar2 + param_4;
    uVar2 = lVar3 + param_3 + (ulonglong)CARRY8(uVar2,param_4);
    if (0x7fffffff < (uVar2 ^ 0x80000000)) {
      uVar6 = (ulonglong)(LZCOUNT((uint)(*(byte *)(param_2 + 0x2c) >> 7)) << 0x20) >> 0x25;
      if (uVar6 == 0) {
        uVar7 = (ulonglong)*(uint *)(param_2 + 0x30);
      }
      else {
        uVar7 = (ulonglong)*(byte *)(param_2 + 0x2c) & 0x7f;
      }
      if ((uVar2 ^ 0x80000000) < 0x80000001 &&
          (ulonglong)(uVar7 < uVar4) <= 0x80000000 - (uVar2 ^ 0x80000000)) {
        if (((*(byte *)(param_2 + 0x24) & 1) != 0) && (param_6 != 0)) {
          if (uVar6 == 0) {
            uVar6 = (ulonglong)*(uint *)(param_2 + 0x30);
          }
          else {
            uVar6 = (ulonglong)*(byte *)(param_2 + 0x2c) & 0x7f;
          }
          if (uVar4 != uVar6 || uVar2 != 0) {
            param_1[1] = 0xffffffff;
            *param_1 = 0xffffffff;
            param_1[2] = 0;
            return;
          }
        }
        iVar5 = (int)uVar4;
        if (uVar1 != 0) {
          *(int *)(param_2 + 8) = *(int *)(param_2 + 4) + iVar5;
        }
        if (param_6 != 0) {
          if (*(uint *)(param_2 + 0x28) < *(uint *)(param_2 + 0x14)) {
            *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x14);
          }
          *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x10) + iVar5;
        }
        param_1[1] = iVar5;
        *param_1 = (int)uVar2;
        param_1[2] = 0;
        return;
      }
    }
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
    param_1[2] = 0;
  }
  return;
}


