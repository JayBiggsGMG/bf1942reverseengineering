/*
 * Program: BF1942_r.exe
 * Function: FUN_004bdb78
 * Entry: 004bdb78
 * Naming: address-based
 */


void FUN_004bdb78(int param_1)

{
  int in_ECX;
  
  thunk_FUN_0041a578(param_1);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x20);
  return;
}


