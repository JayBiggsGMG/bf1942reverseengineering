/*
 * Program: BF1942_r.exe
 * Function: FUN_004cec9a
 * Entry: 004cec9a
 * Naming: address-based
 */


int FUN_004cec9a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *in_ECX;
  int in_EDX;
  
  if (*in_ECX == 0) {
    iVar1 = FUN_004cdb94();
    if (iVar1 == 0) {
      iVar1 = FUN_004cdc95(in_ECX);
      if (iVar1 == 0) {
        iVar1 = FUN_004cde7b(param_2,param_3);
        if (iVar1 == 0) {
          in_ECX[0x1c] = 0;
          in_ECX[0x1d] = 0;
          if (in_EDX == 0) {
            thunk_FUN_004cec1b();
          }
          iVar1 = 0;
        }
      }
    }
  }
  else {
    iVar1 = 4;
  }
  return iVar1;
}


