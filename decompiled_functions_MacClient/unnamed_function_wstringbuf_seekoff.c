/*
 * Program: Battlefield 1942
 * Function: std::wstringbuf::seekoff
 * Entry: 008a5b5c
 * Naming: semantic
 */


/* std::wstringbuf::seekoff(long long, std::ios_base::seekdir, std::ios_base::openmode) */

void std::wstringbuf::seekoff
               (undefined4 *param_1,int param_2,longlong param_3,ulonglong param_4,byte param_5,
               ulonglong param_6)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint local_70;
  
  if ((((param_6 & 0x18) == 0x18) && (param_5 == 2)) || ((param_6 & 0x18) == 0)) {
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
    param_1[2] = 0;
    return;
  }
  if ((((param_6 & 8) != 0) && ((*(byte *)(param_2 + 0x24) & 8) == 0)) ||
     (((param_6 & 0x10) != 0 && ((*(byte *)(param_2 + 0x24) & 0x10) == 0)))) {
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
    param_1[2] = 0;
    return;
  }
  if ((((param_6 & 8) != 0) && (*(int *)(param_2 + 8) == 0)) ||
     (((param_6 & 0x10) != 0 && (*(int *)(param_2 + 0x14) == 0)))) {
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
    param_1[2] = 0;
    return;
  }
  if ((*(int *)(param_2 + 0xc) != 0) && (*(uint *)(param_2 + 0xc) < *(uint *)(param_2 + 0x14))) {
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 0x14);
  }
  if (param_5 == 3) {
LAB_008a5d84:
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
    param_1[2] = 0;
  }
  else {
    if (param_5 < 3) {
      if (param_5 == 1) {
        uVar5 = 0;
        lVar4 = 0;
      }
      else {
        if (param_5 == 0) goto LAB_008a5d84;
        if ((param_6 & 0x10) == 0) {
          uVar2 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4);
          uVar5 = (longlong)((int)uVar2 >> 2) + (ulonglong)((int)uVar2 < 0 && (uVar2 & 3) != 0);
          lVar4 = (longlong)((int)uVar5 >> 0x1f);
        }
        else {
          uVar2 = *(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10);
          uVar5 = (longlong)((int)uVar2 >> 2) + (ulonglong)((int)uVar2 < 0 && (uVar2 & 3) != 0);
          lVar4 = (longlong)((int)uVar5 >> 0x1f);
        }
      }
    }
    else {
      if (4 < param_5) goto LAB_008a5d84;
      if ((param_6 & 0x10) == 0) {
        uVar2 = *(int *)(param_2 + 0xc) - *(int *)(param_2 + 4);
        uVar5 = (longlong)((int)uVar2 >> 2) + (ulonglong)((int)uVar2 < 0 && (uVar2 & 3) != 0);
        lVar4 = (longlong)((int)uVar5 >> 0x1f);
      }
      else {
        uVar2 = *(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x10);
        uVar5 = (longlong)((int)uVar2 >> 2) + (ulonglong)((int)uVar2 < 0 && (uVar2 & 3) != 0);
        lVar4 = (longlong)((int)uVar5 >> 0x1f);
      }
    }
    uVar6 = uVar5 + param_4;
    uVar5 = lVar4 + param_3 + (ulonglong)CARRY8(uVar5,param_4);
    if (0x7fffffff < (uVar5 ^ 0x80000000)) {
      if ((longlong)(-(((ulonglong)*(byte *)(param_2 + 0x2c) << 0x20) >> 0x27) << 0x20) < 0) {
        local_70 = *(uint *)(param_2 + 0x30);
      }
      else {
        local_70 = *(byte *)(param_2 + 0x2c) & 0x7f;
      }
      if ((uVar5 ^ 0x80000000) < 0x80000001 &&
          (ulonglong)(local_70 < uVar6) <= 0x80000000 - (uVar5 ^ 0x80000000)) {
        if (((*(byte *)(param_2 + 0x24) & 1) != 0) && ((param_6 & 0x10) != 0)) {
          if ((longlong)(-(((ulonglong)*(byte *)(param_2 + 0x2c) << 0x20) >> 0x27) << 0x20) < 0) {
            uVar3 = (ulonglong)*(uint *)(param_2 + 0x30);
          }
          else {
            uVar3 = (ulonglong)*(byte *)(param_2 + 0x2c) & 0x7f;
          }
          if (uVar6 != uVar3 || uVar5 != 0) {
            param_1[1] = 0xffffffff;
            *param_1 = 0xffffffff;
            param_1[2] = 0;
            return;
          }
        }
        if ((param_6 & 8) != 0) {
          iVar1 = *(int *)(param_2 + 4);
          *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 4);
          *(int *)(param_2 + 8) = iVar1 + (int)((uVar6 & 0xffffffff) << 2);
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
          *(int *)(param_2 + 0x14) = iVar1 + (int)((uVar6 & 0xffffffff) << 2);
        }
        param_1[1] = (int)uVar6;
        *param_1 = (int)uVar5;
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


