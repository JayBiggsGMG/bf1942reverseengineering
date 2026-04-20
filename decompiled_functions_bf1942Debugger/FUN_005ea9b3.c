/*
 * Program: BF1942_r.exe
 * Function: FUN_005ea9b3
 * Entry: 005ea9b3
 * Naming: address-based
 */


void FUN_005ea9b3(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    uVar2 = (**(code **)(*param_1 + 0x14))();
    FUN_005ea5c3(uVar2);
    FUN_005ea7d6(&param_1);
    (**(code **)(*piVar1 + 4))();
  }
  return;
}


