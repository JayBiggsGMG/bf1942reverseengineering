/*
 * Program: BF1942_r.exe
 * Function: FUN_0074af82
 * Entry: 0074af82
 * Naming: address-based
 */


void FUN_0074af82(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(in_ECX + 0x1c) = param_1;
  return;
}


