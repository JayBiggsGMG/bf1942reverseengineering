/*
 * Program: Battlefield 1942
 * Function: std::strstreambuf::seekpos
 * Entry: 007a12cc
 * Naming: semantic
 */


/* std::strstreambuf::seekpos(std::fpos<int>, std::ios_base::openmode) */

void std::strstreambuf::seekpos
               (undefined4 *param_1,int param_2,ulonglong param_3,ulonglong param_4,
               undefined8 param_5,ulonglong param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  ulonglong uVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  iVar5 = (int)param_4;
  uVar7 = 0xffffffffffffffff;
  uVar4 = 0xffffffffffffffff;
  if ((param_6 & 8) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
LAB_007a1348:
      param_1[1] = 0xffffffff;
      *param_1 = 0xffffffff;
      param_1[2] = 0;
      return;
    }
    uVar7 = param_3 ^ 0x80000000;
    if (uVar7 < 0x80000000) goto LAB_007a1348;
    uVar1 = *(uint *)(param_2 + 4);
    uVar6 = (ulonglong)*(uint *)(param_2 + 0xc) - (ulonglong)uVar1;
    uVar4 = (longlong)((int)uVar6 >> 0x1f) ^ 0x80000000;
    if (uVar4 < uVar7 || uVar4 - uVar7 < (ulonglong)(uVar6 < param_4)) goto LAB_007a1348;
    *(uint *)(param_2 + 4) = uVar1;
    *(uint *)(param_2 + 8) = uVar1 + iVar5;
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc);
    uVar7 = param_3;
    uVar4 = param_4;
  }
  iVar3 = (int)uVar4;
  uVar2 = (int)uVar7;
  if ((param_6 & 0x10) != 0) {
    if (*(int *)(param_2 + 0x14) != 0) {
      uVar7 = param_3 & 0xffffffff ^ 0x80000000;
      if (0x7fffffff < uVar7) {
        uVar1 = *(uint *)(param_2 + 0x10);
        uVar6 = (ulonglong)*(uint *)(param_2 + 0x18) - (ulonglong)uVar1;
        uVar4 = (longlong)((int)uVar6 >> 0x1f) ^ 0x80000000;
        if (uVar7 <= uVar4 && (ulonglong)(uVar6 < (param_4 & 0xffffffff)) <= uVar4 - uVar7) {
          *(uint *)(param_2 + 0x10) = uVar1;
          *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18);
          *(uint *)(param_2 + 0x14) = uVar1 + iVar5;
          iVar3 = iVar5;
          uVar2 = (int)param_3;
          goto LAB_007a1400;
        }
      }
    }
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
    param_1[2] = 0;
    return;
  }
LAB_007a1400:
  param_1[1] = iVar3;
  *param_1 = uVar2;
  param_1[2] = 0;
  return;
}


