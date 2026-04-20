/*
 * Program: BF1942_r.exe
 * Function: FUN_00721284
 * Entry: 00721284
 * Naming: address-based
 */


void FUN_00721284(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != 0) {
      FUN_00701208(param_1);
    }
    in_ECX = in_ECX + 4;
  }
  return;
}


