/*
 * Program: Battlefield 1942
 * Function: ___copy_longs_unaligned
 * Entry: 00795a38
 * Naming: semantic
 */


void ___copy_longs_unaligned(longlong param_1,int param_2,ulonglong param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  uint *puVar7;
  uint *puVar8;
  longlong lVar6;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  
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
  uVar3 = (uint)(puVar5 + 1) & 3;
  uVar10 = (uint)(puVar5 + 1) & 3;
  iVar2 = uVar10 * 8;
  uVar11 = *(uint *)(puVar5 + (1 - uVar3));
  uVar10 = uVar10 * -8 + 0x20;
  uVar4 = (param_3 << 0x20) >> 0x23;
  lVar6 = param_1 + -3;
  puVar8 = (uint *)(puVar5 + (1 - uVar3));
  do {
    puVar7 = puVar8;
    lVar9 = lVar6;
    uVar1 = puVar7[1];
    uVar4 = uVar4 - 1;
    *(uint *)((int)lVar9 + 4) = uVar11 << iVar2 | uVar1 >> (uVar10 & 0x3f);
    puVar8 = puVar7 + 2;
    uVar11 = *puVar8;
    lVar6 = lVar9 + 8;
    *(uint *)lVar6 = uVar1 << iVar2 | uVar11 >> (uVar10 & 0x3f);
  } while (uVar4 != 0);
  if ((param_3 & 4) != 0) {
    puVar8 = puVar7 + 3;
    lVar6 = lVar9 + 0xc;
    *(uint *)lVar6 = uVar11 << iVar2 | *puVar8 >> (uVar10 & 0x3f);
  }
  param_3 = param_3 & 3;
  lVar6 = lVar6 + 3;
  if (param_3 == 0) {
    return;
  }
  puVar5 = (undefined1 *)((int)puVar8 + (3 - (4 - uVar3)));
  do {
    puVar5 = puVar5 + 1;
    param_3 = param_3 - 1;
    lVar6 = lVar6 + 1;
    *(undefined1 *)lVar6 = *puVar5;
  } while (param_3 != 0);
  return;
}


