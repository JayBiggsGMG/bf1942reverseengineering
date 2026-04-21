/*
 * Program: Battlefield 1942
 * Function: std::strstreambuf::seekoff
 * Entry: 007a1044
 * Naming: semantic
 */


/* std::strstreambuf::seekoff(long long, std::ios_base::seekdir, std::ios_base::openmode) */

void std::strstreambuf::seekoff
               (undefined4 *param_1,int param_2,longlong param_3,ulonglong param_4,byte param_5,
               ulonglong param_6)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  if ((((param_6 & 0x18) == 0x18) && (param_5 == 2)) || ((param_6 & 0x18) == 0)) {
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
    param_1[2] = 0;
    return;
  }
  uVar4 = 0xffffffffffffffff;
  uVar2 = 0xffffffffffffffff;
  if ((param_6 & 8) != 0) {
    if (param_5 == 3) {
LAB_007a1108:
      param_1[1] = 0xffffffff;
      *param_1 = 0xffffffff;
      param_1[2] = 0;
      return;
    }
    if (param_5 < 3) {
      if (param_5 == 1) {
        uVar2 = 0;
        lVar3 = 0;
      }
      else {
        if (param_5 == 0) goto LAB_007a1108;
        uVar2 = (ulonglong)*(uint *)(param_2 + 8) - (ulonglong)*(uint *)(param_2 + 4);
        lVar3 = (longlong)((int)uVar2 >> 0x1f);
      }
    }
    else {
      if (4 < param_5) goto LAB_007a1108;
      uVar2 = (ulonglong)*(uint *)(param_2 + 0xc) - (ulonglong)*(uint *)(param_2 + 4);
      lVar3 = (longlong)((int)uVar2 >> 0x1f);
    }
    uVar4 = uVar2 + param_4;
    uVar2 = lVar3 + param_3 + (ulonglong)CARRY8(uVar2,param_4);
    if ((*(int *)(param_2 + 8) == 0) || (uVar7 = uVar2 ^ 0x80000000, uVar7 < 0x80000000)) {
LAB_007a117c:
      param_1[1] = 0xffffffff;
      *param_1 = 0xffffffff;
      param_1[2] = 0;
      return;
    }
    uVar1 = *(uint *)(param_2 + 4);
    uVar6 = (ulonglong)*(uint *)(param_2 + 0xc) - (ulonglong)uVar1;
    uVar5 = (longlong)((int)uVar6 >> 0x1f) ^ 0x80000000;
    if (uVar5 < uVar7 || uVar5 - uVar7 < (ulonglong)(uVar6 < uVar4)) goto LAB_007a117c;
    *(uint *)(param_2 + 4) = uVar1;
    *(uint *)(param_2 + 8) = uVar1 + (int)uVar4;
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc);
  }
  if ((param_6 & 0x10) == 0) {
LAB_007a12ac:
    param_1[1] = (int)uVar4;
    *param_1 = (int)uVar2;
    param_1[2] = 0;
  }
  else {
    if (param_5 == 3) {
LAB_007a1210:
      param_1[1] = 0xffffffff;
      *param_1 = 0xffffffff;
      param_1[2] = 0;
      return;
    }
    if (param_5 < 3) {
      if (param_5 == 1) {
        uVar2 = 0;
        lVar3 = 0;
      }
      else {
        if (param_5 == 0) goto LAB_007a1210;
        uVar2 = (ulonglong)*(uint *)(param_2 + 0x14) - (ulonglong)*(uint *)(param_2 + 0x10);
        lVar3 = (longlong)((int)uVar2 >> 0x1f);
      }
    }
    else {
      if (4 < param_5) goto LAB_007a1210;
      uVar2 = (ulonglong)*(uint *)(param_2 + 0x18) - (ulonglong)*(uint *)(param_2 + 0x10);
      lVar3 = (longlong)((int)uVar2 >> 0x1f);
    }
    uVar4 = uVar2 + param_4;
    uVar2 = lVar3 + param_3 + (ulonglong)CARRY8(uVar2,param_4);
    if ((*(int *)(param_2 + 0x14) != 0) && (uVar7 = uVar2 ^ 0x80000000, 0x7fffffff < uVar7)) {
      uVar1 = *(uint *)(param_2 + 0x10);
      uVar6 = (ulonglong)*(uint *)(param_2 + 0x18) - (ulonglong)uVar1;
      uVar5 = (longlong)((int)uVar6 >> 0x1f) ^ 0x80000000;
      if (uVar7 <= uVar5 && (ulonglong)(uVar6 < uVar4) <= uVar5 - uVar7) {
        *(uint *)(param_2 + 0x10) = uVar1;
        *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18);
        *(uint *)(param_2 + 0x14) = uVar1 + (int)uVar4;
        goto LAB_007a12ac;
      }
    }
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
    param_1[2] = 0;
  }
  return;
}


