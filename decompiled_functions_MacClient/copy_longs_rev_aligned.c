/*
 * Program: Battlefield 1942
 * Function: ___copy_longs_rev_aligned
 * Entry: 00795990
 * Naming: semantic
 */


void ___copy_longs_rev_aligned(longlong param_1,longlong param_2,ulonglong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar6 = param_1 + param_3;
  uVar5 = uVar6 & 3;
  param_2 = param_2 + param_3;
  if (uVar5 != 0) {
    param_3 = param_3 - uVar5;
    do {
      param_2 = param_2 + -1;
      uVar5 = uVar5 - 1;
      uVar6 = uVar6 - 1;
      *(undefined1 *)uVar6 = *(undefined1 *)param_2;
    } while (uVar5 != 0);
  }
  for (uVar5 = (param_3 << 0x20) >> 0x25; uVar5 != 0; uVar5 = uVar5 - 1) {
    iVar3 = (int)param_2;
    uVar1 = *(undefined4 *)(iVar3 + -8);
    iVar4 = (int)uVar6;
    *(undefined4 *)(iVar4 + -4) = *(undefined4 *)(iVar3 + -4);
    uVar2 = *(undefined4 *)(iVar3 + -0xc);
    *(undefined4 *)(iVar4 + -8) = uVar1;
    uVar1 = *(undefined4 *)(iVar3 + -0x10);
    *(undefined4 *)(iVar4 + -0xc) = uVar2;
    uVar2 = *(undefined4 *)(iVar3 + -0x14);
    *(undefined4 *)(iVar4 + -0x10) = uVar1;
    uVar1 = *(undefined4 *)(iVar3 + -0x18);
    *(undefined4 *)(iVar4 + -0x14) = uVar2;
    uVar2 = *(undefined4 *)(iVar3 + -0x1c);
    *(undefined4 *)(iVar4 + -0x18) = uVar1;
    param_2 = param_2 + -0x20;
    uVar1 = *(undefined4 *)param_2;
    *(undefined4 *)(iVar4 + -0x1c) = uVar2;
    uVar6 = uVar6 - 0x20;
    *(undefined4 *)uVar6 = uVar1;
  }
  for (uVar5 = (param_3 << 0x20) >> 0x22 & 7; uVar5 != 0; uVar5 = uVar5 - 1) {
    param_2 = param_2 + -4;
    uVar6 = uVar6 - 4;
    *(undefined4 *)uVar6 = *(undefined4 *)param_2;
  }
  param_3 = param_3 & 3;
  if (param_3 != 0) {
    do {
      param_2 = param_2 + -1;
      param_3 = param_3 - 1;
      uVar6 = uVar6 - 1;
      *(undefined1 *)uVar6 = *(undefined1 *)param_2;
    } while (param_3 != 0);
    return;
  }
  return;
}


