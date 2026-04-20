/*
 * Program: BF1942_r.exe
 * Function: FUN_0052bc54
 * Entry: 0052bc54
 * Naming: address-based
 */


void FUN_0052bc54(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != 0) {
      FUN_0052b680(param_1);
    }
    in_ECX = in_ECX + 0x28;
  }
  return;
}


