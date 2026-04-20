/*
 * Program: BF1942_r.exe
 * Function: FUN_008f9e3f
 * Entry: 008f9e3f
 * Naming: address-based
 */


void FUN_008f9e3f(int param_1)

{
  int *piVar1;
  int *in_EDX;
  
  if ((param_1 != 0) && (((int *)*in_EDX == (int *)0x0 || (param_1 != *(int *)*in_EDX)))) {
    piVar1 = (int *)thunk_FUN_00494e6c(8);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[1] = 0;
      *piVar1 = param_1;
    }
    piVar1[1] = *in_EDX;
    *in_EDX = (int)piVar1;
  }
  return;
}


