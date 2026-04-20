/*
 * Program: BF1942_r.exe
 * Function: FUN_006eeb8f
 * Entry: 006eeb8f
 * Naming: address-based
 */


void FUN_006eeb8f(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != 0) {
      FUN_006ee648(param_1);
    }
    in_ECX = in_ECX + 0x18;
  }
  return;
}


