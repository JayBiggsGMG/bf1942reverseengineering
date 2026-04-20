/*
 * Program: BF1942_r.exe
 * Function: FUN_00853018
 * Entry: 00853018
 * Naming: address-based
 */


void FUN_00853018(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  uVar1 = (**(code **)(*DAT_00d349e0 + 4))();
  FUN_008b3341(param_5,param_4,uVar1);
  *(undefined1 *)(in_ECX + 1) = param_1;
  *(undefined1 *)((int)in_ECX + 5) = param_2;
  *in_ECX = &PTR_FUN_00baa6d8;
  in_ECX[3] = param_3;
  iVar3 = 0;
  in_ECX[2] = 0;
  iVar2 = (**(code **)(*DAT_00d349e0 + 4))();
  if (0 < iVar2) {
    do {
      *(undefined4 *)(in_ECX[7] + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
      iVar2 = (**(code **)(*DAT_00d349e0 + 4))();
    } while (iVar3 < iVar2);
  }
  return;
}


