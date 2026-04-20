/*
 * Program: BF1942_r.exe
 * Function: FUN_007027a9
 * Entry: 007027a9
 * Naming: address-based
 */


void FUN_007027a9(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != 0) {
      FUN_0070177d(param_1);
    }
    in_ECX = in_ECX + 0x3c;
  }
  return;
}


