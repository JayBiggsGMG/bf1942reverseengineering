/*
 * Program: BF1942_r.exe
 * Function: FUN_00705cd3
 * Entry: 00705cd3
 * Naming: address-based
 */


void FUN_00705cd3(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    FUN_0070593e(in_ECX,param_1);
    in_ECX = in_ECX + 0x2c;
  }
  return;
}


