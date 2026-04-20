/*
 * Program: BF1942_r.exe
 * Function: FUN_005af6ff
 * Entry: 005af6ff
 * Naming: address-based
 */


void FUN_005af6ff(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  FUN_0057c9ba();
  *(undefined1 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = param_1;
  *(undefined4 *)(in_ECX + 0xa4) = param_2;
  *(undefined4 *)(in_ECX + 0xa8) = param_3;
  return;
}


