/*
 * Program: BF1942_r.exe
 * Function: FUN_005d63e5
 * Entry: 005d63e5
 * Naming: address-based
 */


void FUN_005d63e5(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  iVar7 = *(int *)(in_ECX + 0x28);
  uVar8 = iVar7 + 1U & 0xf;
  *(uint *)(in_ECX + 0x28) = uVar8;
  iVar5 = thunk_FUN_004274dd();
  uVar6 = *(undefined4 *)(iVar5 + 0x38);
  uVar2 = *(undefined4 *)(iVar5 + 0x30);
  iVar9 = uVar8 * 0x30;
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x4c) + 4 + iVar9);
  puVar1[1] = *(undefined4 *)(iVar5 + 0x34);
  *puVar1 = uVar2;
  puVar1[2] = uVar6;
  iVar7 = iVar7 * 0x30;
  cVar3 = thunk_FUN_0046e1a8(iVar7 + 4 + *(int *)(in_ECX + 0x4c));
  if (cVar3 == '\0') {
    *param_1 = *param_1 | 1;
  }
  uVar6 = (**(code **)(*(int *)(*(int *)(in_ECX + 0x3c) + 0x11c) + 0x18))();
  *(undefined4 *)(*(int *)(in_ECX + 0x4c) + 0x20 + iVar9) = uVar6;
  if (*(int *)(*(int *)(in_ECX + 0x4c) + 0x20 + iVar9) !=
      *(int *)(iVar7 + 0x20 + *(int *)(in_ECX + 0x4c))) {
    *param_1 = *param_1 | 2;
  }
  uVar6 = (**(code **)(*(int *)(*(int *)(in_ECX + 0x3c) + 0x11c) + 0x20))();
  *(undefined4 *)(*(int *)(in_ECX + 0x4c) + 0x24 + iVar9) = uVar6;
  if (*(int *)(*(int *)(in_ECX + 0x4c) + 0x24 + iVar9) !=
      *(int *)(iVar7 + 0x24 + *(int *)(in_ECX + 0x4c))) {
    *param_1 = *param_1 | 4;
  }
  uVar4 = (**(code **)(**(int **)(in_ECX + 0x3c) + 0xdc))();
  *(undefined1 *)(*(int *)(in_ECX + 0x4c) + 0x28 + iVar9) = uVar4;
  if (*(char *)(*(int *)(in_ECX + 0x4c) + 0x28 + iVar9) !=
      *(char *)(iVar7 + 0x28 + *(int *)(in_ECX + 0x4c))) {
    *param_1 = *param_1 | 8;
  }
  uVar6 = (**(code **)(**(int **)(in_ECX + 0x3c) + 0xe4))();
  *(undefined4 *)(*(int *)(in_ECX + 0x4c) + 0x2c + iVar9) = uVar6;
  if (*(int *)(*(int *)(in_ECX + 0x4c) + 0x2c + iVar9) !=
      *(int *)(iVar7 + 0x2c + *(int *)(in_ECX + 0x4c))) {
    *param_1 = *param_1 | 0x10;
  }
  return;
}


