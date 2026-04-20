/*
 * Program: BF1942_r.exe
 * Function: FUN_008904d7
 * Entry: 008904d7
 * Naming: address-based
 */


void FUN_008904d7(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != 0) {
      FUN_0088ea10(param_1);
    }
    in_ECX = in_ECX + 0x14;
  }
  return;
}


