/*
 * Program: BF1942_r.exe
 * Function: FUN_008bfa75
 * Entry: 008bfa75
 * Naming: address-based
 */


uint FUN_008bfa75(int *param_1,undefined1 *param_2,undefined1 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  char *pcVar9;
  int in_ECX;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar6 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar6) = "AIBotActionPlan\\BAPAMoveTo3dDirection.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar6) = 100;
  *param_2 = 0;
  *param_3 = 1;
  pcVar9 = (char *)(in_ECX + 0x88);
  if (*pcVar9 != '\0') {
    *pcVar9 = '\0';
    uVar7 = (**(code **)(*param_1 + 0xcc))();
    iVar6 = FUN_007f13a4(uVar7);
    piVar8 = (int *)(**(code **)(**(int **)(iVar6 + 0x20) + 0x10))();
    iVar6 = (**(code **)(*piVar8 + 0x3c))();
    fVar1 = *(float *)(in_ECX + 0x84);
    fVar2 = *(float *)(iVar6 + 0x24);
    fVar3 = *(float *)(iVar6 + 0x28);
    fVar4 = *(float *)(iVar6 + 0x34);
    fVar5 = *(float *)(iVar6 + 0x38);
    *(float *)(in_ECX + 0x28) = fVar1 * *(float *)(iVar6 + 0x20) + *(float *)(iVar6 + 0x30);
    *(float *)(in_ECX + 0x30) = fVar1 * fVar3 + fVar5;
    *(float *)(in_ECX + 0x2c) = fVar1 * fVar2 + fVar4;
    *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(in_ECX + 0x24);
    fVar1 = *(float *)(iVar6 + 0x20);
    uVar7 = *(undefined4 *)(iVar6 + 0x28);
    pcVar9 = (char *)thunk_FUN_0042be2c();
    *(float *)(in_ECX + 0x34) = fVar1;
    *(undefined4 *)(in_ECX + 0x38) = 0;
    *(undefined4 *)(in_ECX + 0x3c) = uVar7;
  }
  return (uint)pcVar9 & 0xffffff00;
}


