/*
 * Program: BF1942_r.exe
 * Function: FUN_00919f0e
 * Entry: 00919f0e
 * Naming: address-based
 */


void FUN_00919f0e(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != (undefined4 *)0x0) {
      *in_ECX = *param_1;
    }
    in_ECX = in_ECX + 1;
  }
  return;
}


