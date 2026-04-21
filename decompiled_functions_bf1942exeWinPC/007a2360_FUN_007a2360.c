// Function: FUN_007a2360
// Address: 007a2360


undefined4 * __thiscall FUN_007a2360(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  param_1[1] = param_2;
  *param_1 = &PTR_FUN_00939aa8;
  param_1[2] = param_3;
  param_1[5] = 0;
  iVar1 = (**(code **)(*DAT_00a89778 + 0x2c))();
  FUN_0045baf0(iVar1 << 2);
  uVar2 = FUN_00727470();
  param_1[3] = uVar2;
  iVar1 = (**(code **)(*DAT_00a89778 + 0x30))();
  FUN_0045baf0(iVar1 << 2);
  uVar2 = FUN_00727470();
  param_1[4] = uVar2;
  iVar3 = 0;
  iVar1 = (**(code **)(*DAT_00a89778 + 0x2c))();
  if (0 < iVar1) {
    do {
      *(undefined4 *)(param_1[3] + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
      iVar1 = (**(code **)(*DAT_00a89778 + 0x2c))();
    } while (iVar3 < iVar1);
  }
  iVar3 = 0;
  iVar1 = (**(code **)(*DAT_00a89778 + 0x30))();
  if (0 < iVar1) {
    do {
      *(undefined4 *)(param_1[4] + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
      iVar1 = (**(code **)(*DAT_00a89778 + 0x30))();
    } while (iVar3 < iVar1);
  }
  return param_1;
}


