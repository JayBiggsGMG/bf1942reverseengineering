/*
 * Program: BF1942_r.exe
 * Function: FUN_005af6ce
 * Entry: 005af6ce
 * Naming: address-based
 */


void FUN_005af6ce(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  FUN_0057c9ba();
  *(undefined1 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = param_1;
  *(undefined4 *)(in_ECX + 0x90) = param_2;
  *(undefined4 *)(in_ECX + 0x94) = param_3;
  return;
}


