/*
 * Program: BF1942_r.exe
 * Function: FUN_00620c11
 * Entry: 00620c11
 * Naming: address-based
 */


void FUN_00620c11(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    if (in_ECX != 0) {
      FUN_006201fc(param_1);
    }
    in_ECX = in_ECX + 0x14;
  }
  return;
}


