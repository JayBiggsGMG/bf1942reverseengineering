/*
 * Program: BF1942_r.exe
 * Function: FUN_007373e9
 * Entry: 007373e9
 * Naming: address-based
 */


void FUN_007373e9(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  thunk_FUN_0047b1a5(0);
  FUN_005166f4(3,0);
  **(undefined4 **)(in_ECX + 4) = param_1;
  *(undefined4 *)(*(int *)(in_ECX + 4) + 4) = param_2;
  *(undefined4 *)(*(int *)(in_ECX + 4) + 8) = param_3;
  return;
}


