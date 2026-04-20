/*
 * Program: BF1942_r.exe
 * Function: FUN_006b77f2
 * Entry: 006b77f2
 * Naming: address-based
 */


void FUN_006b77f2(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x5ac) = param_1;
  if (param_1 != 0) {
    *(undefined1 *)(in_ECX + 0x5a8) = 1;
    *(undefined1 *)(in_ECX + 0x5a9) = 1;
  }
  return;
}


