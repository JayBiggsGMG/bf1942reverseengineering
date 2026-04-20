/*
 * Program: BF1942_r.exe
 * Function: FUN_007259cd
 * Entry: 007259cd
 * Naming: address-based
 */


void FUN_007259cd(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    FUN_00725175(in_ECX,param_1);
    in_ECX = in_ECX + 0x14;
  }
  return;
}


