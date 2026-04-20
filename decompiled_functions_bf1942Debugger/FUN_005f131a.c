/*
 * Program: BF1942_r.exe
 * Function: FUN_005f131a
 * Entry: 005f131a
 * Naming: address-based
 */


void FUN_005f131a(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x278) = 1;
  *(undefined4 *)(in_ECX + 0x27c) = param_1;
  return;
}


