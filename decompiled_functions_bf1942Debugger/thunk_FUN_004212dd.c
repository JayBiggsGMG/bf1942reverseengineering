/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004212dd
 * Entry: 0040b2c1
 * Naming: address-based
 */


void thunk_FUN_004212dd(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)thunk_FUN_004202ba();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))();
  }
  *(undefined4 *)(in_ECX + 0xa4) = param_1;
  return;
}


