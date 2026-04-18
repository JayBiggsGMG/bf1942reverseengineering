// Function: FUN_00619250
// Address: 00619250


void __thiscall FUN_00619250(int param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  
  if (0xfffffffU - *(int *)(param_1 + 8) < param_2) {
    FUN_00742fd0();
  }
  uVar2 = *(uint *)(param_1 + 8);
  uVar4 = uVar2 >> 1;
  if (uVar4 < 8) {
    uVar4 = 8;
  }
  if ((param_2 < uVar4) && (uVar2 <= 0xfffffff - uVar4)) {
    param_2 = uVar4;
  }
  uVar4 = *(uint *)(param_1 + 0xc) >> 2;
  puVar5 = (undefined4 *)FUN_0045baf0((uVar2 + param_2) * 4);
  iVar7 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 4);
  puVar8 = puVar5 + uVar4;
  for (puVar6 = (undefined4 *)(iVar3 + uVar4 * 4); puVar6 != (undefined4 *)(iVar3 + iVar7 * 4);
      puVar6 = puVar6 + 1) {
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = *puVar6;
    }
    puVar8 = puVar8 + 1;
  }
  puVar6 = *(undefined4 **)(param_1 + 4);
  if (param_2 < uVar4) {
    puVar1 = puVar6 + param_2;
    for (; puVar6 != puVar1; puVar6 = puVar6 + 1) {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = *puVar6;
      }
      puVar8 = puVar8 + 1;
    }
    iVar7 = *(int *)(param_1 + 4);
    puVar8 = puVar5;
    for (puVar6 = (undefined4 *)(iVar7 + param_2 * 4); uVar2 = param_2,
        puVar6 != (undefined4 *)(iVar7 + uVar4 * 4); puVar6 = puVar6 + 1) {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = *puVar6;
      }
      puVar8 = puVar8 + 1;
    }
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = 0;
      }
      puVar8 = puVar8 + 1;
    }
  }
  else {
    puVar1 = puVar6 + uVar4;
    for (; puVar6 != puVar1; puVar6 = puVar6 + 1) {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = *puVar6;
      }
      puVar8 = puVar8 + 1;
    }
    for (iVar7 = param_2 - uVar4; puVar6 = puVar5, iVar7 != 0; iVar7 = iVar7 + -1) {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = 0;
      }
      puVar8 = puVar8 + 1;
    }
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0;
      }
      puVar6 = puVar6 + 1;
    }
  }
  FUN_0045bb60(*(undefined4 *)(param_1 + 4));
  *(undefined4 **)(param_1 + 4) = puVar5;
  *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2;
  return;
}


