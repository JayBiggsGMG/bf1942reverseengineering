/*
 * Program: BF1942_r.exe
 * Function: FUN_005c78a9
 * Entry: 005c78a9
 * Naming: address-based
 */


void FUN_005c78a9(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    FUN_005c7312(in_ECX,param_1);
    in_ECX = in_ECX + 0x58;
  }
  return;
}


