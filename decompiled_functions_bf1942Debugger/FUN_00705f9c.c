/*
 * Program: BF1942_r.exe
 * Function: FUN_00705f9c
 * Entry: 00705f9c
 * Naming: address-based
 */


void FUN_00705f9c(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != 0) {
      FUN_00705739(param_1);
    }
    in_ECX = in_ECX + 0x28;
  }
  return;
}


