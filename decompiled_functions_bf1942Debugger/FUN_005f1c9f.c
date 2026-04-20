/*
 * Program: BF1942_r.exe
 * Function: FUN_005f1c9f
 * Entry: 005f1c9f
 * Naming: address-based
 */


void FUN_005f1c9f(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  int *piVar1;
  
  for (piVar1 = *(int **)(in_ECX + 0xc); piVar1 != *(int **)(in_ECX + 0x10); piVar1 = piVar1 + 1) {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x20))(param_1,param_2);
    }
  }
  return;
}


