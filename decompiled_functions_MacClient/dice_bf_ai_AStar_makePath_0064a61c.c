/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStar::makePath
 * Entry: 0064a61c
 * Naming: semantic
 */


/* dice::bf::ai::AStar::makePath(dice::bf::ai::MapPos*, int, int*) */

void __thiscall dice::bf::ai::AStar::makePath(AStar *this,MapPos *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar5;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar6;
  longlong lVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  
  uVar6 = 0;
  puVar8 = *(undefined4 **)(this + 0x58);
  for (puVar5 = puVar8; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[0xb]) {
    uVar6 = uVar6 + 1;
  }
  uVar2 = uVar6 - (longlong)param_2;
  if (param_2 < (int)uVar6) {
    uVar9 = (uVar2 << 0x20) >> 0x23;
    uVar3 = uVar2;
    if (uVar9 == 0) goto LAB_0064a688;
    do {
      puVar8 = *(undefined4 **)
                (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(puVar8[0xb] + 0x2c) + 0x2c) +
                                                    0x2c) + 0x2c) + 0x2c) + 0x2c) + 0x2c);
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
    for (uVar3 = uVar2 & 7; uVar3 != 0; uVar3 = uVar3 - 1) {
LAB_0064a688:
      puVar8 = (undefined4 *)puVar8[0xb];
    }
    uVar6 = uVar6 - uVar2;
  }
  lVar7 = (longlong)(int)param_1 + uVar6 * 0xc;
  lVar4 = (longlong)(int)param_3 + (uVar6 & 0x3fffffff) * 4;
  if (param_3 != (int *)0x0) {
    for (; puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)puVar8[0xb]) {
      iVar1 = (int)lVar7;
      *(undefined4 *)(iVar1 + -0xc) = *puVar8;
      *(undefined4 *)(iVar1 + -8) = puVar8[1];
      *(undefined4 *)(iVar1 + -4) = puVar8[2];
      lVar7 = lVar7 + -0xc;
      lVar4 = lVar4 + -4;
      *(undefined4 *)lVar4 = puVar8[3];
    }
    return;
  }
  for (; puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)puVar8[0xb]) {
    iVar1 = (int)lVar7;
    *(undefined4 *)(iVar1 + -0xc) = *puVar8;
    *(undefined4 *)(iVar1 + -8) = puVar8[1];
    *(undefined4 *)(iVar1 + -4) = puVar8[2];
    lVar7 = lVar7 + -0xc;
  }
  return;
}


