/*
 * Program: BF1942_r.exe
 * Function: FUN_008ab984
 * Entry: 008ab984
 * Naming: address-based
 */


void FUN_008ab984(int param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *in_EDX;
  
  if (0 < param_1) {
    iVar1 = in_ECX - (int)in_EDX;
    do {
      *(undefined4 *)(iVar1 + (int)in_EDX) = 0;
      *in_EDX = 0;
      in_EDX = in_EDX + 1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}


