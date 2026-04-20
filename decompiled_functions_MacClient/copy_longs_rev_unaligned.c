/*
 * Program: Battlefield 1942
 * Function: ___copy_longs_rev_unaligned
 * Entry: 00795afc
 * Naming: semantic
 */


void ___copy_longs_rev_unaligned(longlong param_1,longlong param_2,ulonglong param_3)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  uVar9 = param_1 + param_3;
  uVar3 = uVar9 & 3;
  uVar6 = param_2 + param_3;
  if (uVar3 != 0) {
    param_3 = param_3 - uVar3;
    do {
      uVar6 = uVar6 - 1;
      uVar3 = uVar3 - 1;
      uVar9 = uVar9 - 1;
      *(undefined1 *)uVar9 = *(undefined1 *)uVar6;
    } while (uVar3 != 0);
  }
  uVar2 = (uint)((uVar6 & 0xffffffff) << 3) & 0x18;
  uVar4 = 0x20 - uVar2;
  lVar7 = uVar6 - (uVar6 & 3);
  uVar5 = *(uint *)lVar7;
  uVar3 = (param_3 << 0x20) >> 0x23;
  do {
    uVar10 = uVar9;
    lVar8 = lVar7;
    uVar1 = *(uint *)((int)lVar8 + -4);
    uVar3 = uVar3 - 1;
    *(uint *)((int)uVar10 + -4) = uVar1 << uVar2 | uVar5 >> (uVar4 & 0x3f);
    lVar7 = lVar8 + -8;
    uVar5 = *(uint *)lVar7;
    uVar9 = uVar10 - 8;
    *(uint *)uVar9 = uVar5 << uVar2 | uVar1 >> (uVar4 & 0x3f);
  } while (uVar3 != 0);
  if ((param_3 & 4) != 0) {
    lVar7 = lVar8 + -0xc;
    uVar9 = uVar10 - 0xc;
    *(uint *)uVar9 = *(int *)lVar7 << uVar2 | uVar5 >> (uVar4 & 0x3f);
  }
  param_3 = param_3 & 3;
  if (param_3 == 0) {
    return;
  }
  lVar7 = lVar7 + (uVar6 & 3);
  do {
    lVar7 = lVar7 + -1;
    param_3 = param_3 - 1;
    uVar9 = uVar9 - 1;
    *(undefined1 *)uVar9 = *(undefined1 *)lVar7;
  } while (param_3 != 0);
  return;
}


