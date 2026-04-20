/*
 * Program: BF1942_r.exe
 * Function: FUN_005d0395
 * Entry: 005d0395
 * Naming: address-based
 */


void FUN_005d0395(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    uVar2 = (**(code **)(*param_1 + 0x10))();
    FUN_005cf913(uVar2);
    param_1 = (int *)(**(code **)(*piVar1 + 0x14))();
    FUN_005cff19(&param_1);
    param_1 = (int *)(**(code **)(*piVar1 + 0x14))();
    thunk_FUN_00491075(&param_1);
  }
  return;
}


