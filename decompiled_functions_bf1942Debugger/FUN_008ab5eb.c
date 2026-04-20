/*
 * Program: BF1942_r.exe
 * Function: FUN_008ab5eb
 * Entry: 008ab5eb
 * Naming: address-based
 */


void FUN_008ab5eb(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  in_ECX[1] = param_1;
  in_ECX[5] = 0;
  *in_ECX = &PTR_FUN_00bb01d0;
  in_ECX[2] = param_2;
  iVar1 = (**(code **)(*DAT_00d349e0 + 0x2c))();
  thunk_FUN_00494ed3(iVar1 << 2);
  uVar2 = FUN_007fed43();
  in_ECX[3] = uVar2;
  iVar1 = (**(code **)(*DAT_00d349e0 + 0x30))();
  thunk_FUN_00494ed3(iVar1 << 2);
  uVar2 = FUN_007fed43();
  in_ECX[4] = uVar2;
  iVar3 = 0;
  iVar1 = (**(code **)(*DAT_00d349e0 + 0x2c))();
  if (0 < iVar1) {
    do {
      *(undefined4 *)(in_ECX[3] + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
      iVar1 = (**(code **)(*DAT_00d349e0 + 0x2c))();
    } while (iVar3 < iVar1);
  }
  iVar3 = 0;
  iVar1 = (**(code **)(*DAT_00d349e0 + 0x30))();
  if (0 < iVar1) {
    do {
      *(undefined4 *)(in_ECX[4] + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
      iVar1 = (**(code **)(*DAT_00d349e0 + 0x30))();
    } while (iVar3 < iVar1);
  }
  return;
}


