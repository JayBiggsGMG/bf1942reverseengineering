/*
 * Program: BF1942_r.exe
 * Function: FUN_007373b7
 * Entry: 007373b7
 * Naming: address-based
 */


void FUN_007373b7(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  thunk_FUN_0047b1a5(0);
  FUN_005166f4(2,0);
  **(undefined4 **)(in_ECX + 4) = param_1;
  *(undefined4 *)(*(int *)(in_ECX + 4) + 4) = param_2;
  return;
}


