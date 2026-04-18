// Function: FUN_00758e80
// Address: 00758e80


undefined4 * __thiscall FUN_00758e80(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_007abc10(param_2);
  *param_1 = &PTR_LAB_009373e0;
  iVar1 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(iVar1 << 2);
  uVar2 = FUN_00727470();
  param_1[3] = uVar2;
  iVar3 = 0;
  iVar1 = (**(code **)(*DAT_00a89778 + 4))();
  if (0 < iVar1) {
    do {
      *(undefined4 *)(param_1[3] + iVar3 * 4) = 0x42c80000;
      iVar3 = iVar3 + 1;
      iVar1 = (**(code **)(*DAT_00a89778 + 4))();
    } while (iVar3 < iVar1);
  }
  return param_1;
}


