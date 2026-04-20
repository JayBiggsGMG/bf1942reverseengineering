/*
 * Program: BF1942_r.exe
 * Function: FUN_007bd94b
 * Entry: 007bd94b
 * Naming: address-based
 */


void FUN_007bd94b(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x3c) = param_1;
  *(undefined4 *)(in_ECX + 0x68) = param_2;
  *(undefined4 *)(in_ECX + 100) = param_3;
  *(undefined1 *)(in_ECX + 0x6e) = param_4;
  return;
}


