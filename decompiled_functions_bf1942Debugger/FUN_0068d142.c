/*
 * Program: BF1942_r.exe
 * Function: FUN_0068d142
 * Entry: 0068d142
 * Naming: address-based
 */


void FUN_0068d142(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x14) = *param_1;
  *(undefined4 *)(in_ECX + 0x18) = param_1[1];
  *(undefined4 *)(in_ECX + 0x1c) = param_1[2];
  thunk_FUN_0042be2c();
  return;
}


