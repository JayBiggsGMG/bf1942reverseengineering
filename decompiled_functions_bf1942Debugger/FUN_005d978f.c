/*
 * Program: BF1942_r.exe
 * Function: FUN_005d978f
 * Entry: 005d978f
 * Naming: address-based
 */


void FUN_005d978f(uint *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  uint uVar8;
  int iVar9;
  float10 fVar10;
  
  iVar7 = *(int *)(in_ECX + 0x28);
  piVar3 = *(int **)(in_ECX + 0x3c);
  uVar8 = iVar7 + 1U & 0xf;
  *(uint *)(in_ECX + 0x28) = uVar8;
  iVar6 = thunk_FUN_004274dd();
  uVar2 = *(undefined4 *)(iVar6 + 0x38);
  uVar4 = *(undefined4 *)(iVar6 + 0x30);
  iVar9 = uVar8 * 0x14;
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x4c) + 8 + iVar9);
  puVar1[1] = *(undefined4 *)(iVar6 + 0x34);
  *puVar1 = uVar4;
  puVar1[2] = uVar2;
  iVar7 = iVar7 * 0x14;
  cVar5 = thunk_FUN_0046e1a8(iVar7 + 8 + *(int *)(in_ECX + 0x4c));
  if (cVar5 == '\0') {
    *param_1 = *param_1 | 1;
  }
  fVar10 = (float10)(**(code **)(*piVar3 + 0xf0))();
  *(float *)(*(int *)(in_ECX + 0x4c) + 4 + iVar9) = (float)fVar10;
  if (*(float *)(*(int *)(in_ECX + 0x4c) + 4 + iVar9) !=
      *(float *)(iVar7 + 4 + *(int *)(in_ECX + 0x4c))) {
    *param_1 = *param_1 | 2;
  }
  return;
}


