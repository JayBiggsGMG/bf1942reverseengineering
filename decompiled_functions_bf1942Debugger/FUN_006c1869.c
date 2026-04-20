/*
 * Program: BF1942_r.exe
 * Function: FUN_006c1869
 * Entry: 006c1869
 * Naming: address-based
 */


void FUN_006c1869(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    uVar2 = (**(code **)(*param_1 + 0x10))();
    FUN_006c1596(uVar2);
    param_1 = (int *)(**(code **)(*piVar1 + 0x14))();
    FUN_006c17c3(&param_1);
  }
  return;
}


