/*
 * Program: BF1942_r.exe
 * Function: FUN_00647060
 * Entry: 00647060
 * Naming: address-based
 */


void FUN_00647060(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x90) = param_1;
  thunk_FUN_0042af41();
  FUN_00646ec8(*(undefined4 *)(in_ECX + 0x90));
  return;
}


