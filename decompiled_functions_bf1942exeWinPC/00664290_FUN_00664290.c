// Function: FUN_00664290
// Address: 00664290


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00664290(undefined1 *param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 unaff_EDI;
  float fVar8;
  
  if (DAT_00a5a1bc != '\0') {
    DAT_00a5a1bc = 0;
    return 0;
  }
  param_1[0x5d] = 0;
  DAT_00a5a1bc = 1;
  (**(code **)(*DAT_009a99d8 + 0x58))();
  (**(code **)(*DAT_009a99d8 + 0x54))(0);
  uVar2 = (**(code **)(*DAT_009a99d8 + 0x68))();
  (**(code **)(*DAT_009a99d8 + 100))(4);
  uVar3 = (**(code **)(*DAT_009a99d8 + 0x10))(param_1 + 8);
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 4))();
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  (**(code **)(*DAT_009a99d8 + 100))(uVar2);
  (**(code **)(*DAT_009a99d8 + 0x54))(unaff_EDI);
  if (*(int **)(param_1 + 0x24) == (int *)0x0) {
    DAT_00a5a1bc = 0;
    return 0;
  }
  piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 8))(DAT_00903a78);
  if (piVar4 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    param_1[0x5c] = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar4 + 0x30))();
    *(undefined4 *)(param_1 + 0x54) = uVar2;
    uVar2 = (**(code **)(*piVar4 + 0x34))();
    *(undefined4 *)(param_1 + 0x58) = uVar2;
    uVar5 = (**(code **)(*piVar4 + 0x14))();
    param_1[0x5c] = (byte)(uVar5 >> 5) & 1;
  }
  piVar4 = (int *)(**(code **)(*DAT_009a99d8 + 0x18))(param_1 + 8);
  if (piVar4 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x58);
  }
  else {
    uVar2 = (**(code **)(*piVar4 + 0x18))();
    *(undefined4 *)(param_1 + 0x4c) = uVar2;
    uVar2 = (**(code **)(*piVar4 + 0x1c))();
    *(undefined4 *)(param_1 + 0x50) = uVar2;
  }
  if (param_1[0x5c] == '\0') {
    *(float *)(param_1 + 0x44) = (float)*(int *)(param_1 + 0x4c) / (float)*(int *)(param_1 + 0x54);
    *(float *)(param_1 + 0x48) = (float)*(int *)(param_1 + 0x50) / (float)*(int *)(param_1 + 0x58);
  }
  else {
    *(float *)(param_1 + 0x44) = (float)*(int *)(param_1 + 0x4c);
    *(float *)(param_1 + 0x48) = (float)*(int *)(param_1 + 0x50);
  }
  piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 8))(DAT_00903ac4);
  if (piVar6 == (int *)0x0) {
    *param_1 = 0;
  }
  else {
    iVar7 = (**(code **)(*piVar6 + 0x40))();
    fVar8 = (float)iVar7;
    iVar7 = (**(code **)(*piVar6 + 0x30))();
    fVar1 = (float)iVar7;
    if (iVar7 < 0) {
      fVar1 = fVar1 + _DAT_008c40a0;
    }
    *(float *)(param_1 + 0x44) = fVar8 / fVar1;
    iVar7 = (**(code **)(*piVar6 + 0x44))();
    fVar8 = (float)iVar7;
    iVar7 = (**(code **)(*piVar6 + 0x34))();
    fVar1 = (float)iVar7;
    if (iVar7 < 0) {
      fVar1 = fVar1 + _DAT_008c40a0;
    }
    *param_1 = 1;
    *(float *)(param_1 + 0x48) = fVar8 / fVar1;
  }
  DAT_00a5a1bc = 0;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))();
  }
  return 1;
}


