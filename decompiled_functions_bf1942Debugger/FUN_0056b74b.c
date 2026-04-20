/*
 * Program: BF1942_r.exe
 * Function: FUN_0056b74b
 * Entry: 0056b74b
 * Naming: address-based
 */


void FUN_0056b74b(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    FUN_0056b142(in_ECX,param_1);
    in_ECX = in_ECX + 0x10;
  }
  return;
}


