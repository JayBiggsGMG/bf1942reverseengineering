/*
 * Program: BF1942_r.exe
 * Function: FUN_005001fa
 * Entry: 005001fa
 * Naming: address-based
 */


bool FUN_005001fa(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    uVar2 = (**(code **)(*(int *)(in_ECX + -0x11c) + 0x34))();
    (**(code **)(iVar1 + 0x38))(uVar2);
  }
  return param_1 != (int *)0x0;
}


