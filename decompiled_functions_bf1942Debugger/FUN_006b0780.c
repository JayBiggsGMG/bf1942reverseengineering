/*
 * Program: BF1942_r.exe
 * Function: FUN_006b0780
 * Entry: 006b0780
 * Naming: address-based
 */


void FUN_006b0780(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != 0) {
      FUN_006aeae9(param_1);
    }
    in_ECX = in_ECX + 0x20;
  }
  return;
}


