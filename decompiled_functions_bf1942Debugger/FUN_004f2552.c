/*
 * Program: BF1942_r.exe
 * Function: FUN_004f2552
 * Entry: 004f2552
 * Naming: address-based
 */


void FUN_004f2552(undefined2 *param_1)

{
  undefined2 *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != (undefined2 *)0x0) {
      *in_ECX = *param_1;
    }
    in_ECX = in_ECX + 1;
  }
  return;
}


