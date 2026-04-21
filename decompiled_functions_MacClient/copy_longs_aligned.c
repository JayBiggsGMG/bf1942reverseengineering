/*
 * Program: Battlefield 1942
 * Function: ___copy_longs_aligned
 * Entry: 007958d4
 * Naming: semantic
 */


void ___copy_longs_aligned(longlong param_1,int param_2,ulonglong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  uVar4 = -param_1 & 3;
  puVar5 = (undefined1 *)(param_2 + -1);
  param_1 = param_1 + -1;
  if (uVar4 != 0) {
    param_3 = param_3 - uVar4;
    do {
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
      param_1 = param_1 + 1;
      *(undefined1 *)param_1 = *puVar5;
    } while (uVar4 != 0);
  }
  puVar6 = (undefined4 *)(puVar5 + -3);
  param_1 = param_1 + -3;
  for (uVar4 = (param_3 << 0x20) >> 0x25; uVar4 != 0; uVar4 = uVar4 - 1) {
    uVar1 = puVar6[2];
    iVar3 = (int)param_1;
    *(undefined4 *)(iVar3 + 4) = puVar6[1];
    uVar2 = puVar6[3];
    *(undefined4 *)(iVar3 + 8) = uVar1;
    uVar1 = puVar6[4];
    *(undefined4 *)(iVar3 + 0xc) = uVar2;
    uVar2 = puVar6[5];
    *(undefined4 *)(iVar3 + 0x10) = uVar1;
    uVar1 = puVar6[6];
    *(undefined4 *)(iVar3 + 0x14) = uVar2;
    uVar2 = puVar6[7];
    *(undefined4 *)(iVar3 + 0x18) = uVar1;
    puVar6 = puVar6 + 8;
    uVar1 = *puVar6;
    *(undefined4 *)(iVar3 + 0x1c) = uVar2;
    param_1 = param_1 + 0x20;
    *(undefined4 *)param_1 = uVar1;
  }
  for (uVar4 = (param_3 << 0x20) >> 0x22 & 7; uVar4 != 0; uVar4 = uVar4 - 1) {
    puVar6 = puVar6 + 1;
    param_1 = param_1 + 4;
    *(undefined4 *)param_1 = *puVar6;
  }
  param_3 = param_3 & 3;
  puVar5 = (undefined1 *)((int)puVar6 + 3);
  param_1 = param_1 + 3;
  if (param_3 != 0) {
    do {
      puVar5 = puVar5 + 1;
      param_3 = param_3 - 1;
      param_1 = param_1 + 1;
      *(undefined1 *)param_1 = *puVar5;
    } while (param_3 != 0);
    return;
  }
  return;
}


