/*
 * Program: BF1942_r.exe
 * Function: FUN_00634390
 * Entry: 00634390
 * Naming: address-based
 */


void FUN_00634390(undefined2 *param_1)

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


