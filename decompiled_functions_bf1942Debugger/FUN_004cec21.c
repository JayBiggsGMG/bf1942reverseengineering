/*
 * Program: BF1942_r.exe
 * Function: FUN_004cec21
 * Entry: 004cec21
 * Naming: address-based
 */


int FUN_004cec21(undefined4 param_1,int param_2)

{
  int iVar1;
  int *in_ECX;
  int in_EDX;
  
  if (*in_ECX == 0) {
    in_ECX[0x24] = param_2;
    iVar1 = FUN_004cdc06();
    if (((iVar1 == 0) && (iVar1 = FUN_004cdceb(param_1), iVar1 == 0)) &&
       ((param_2 == 6 || ((param_2 == 7 || (iVar1 = FUN_004cdb94(), iVar1 == 0)))))) {
      in_ECX[0x1c] = 0;
      in_ECX[0x1d] = 0;
      iVar1 = FUN_004d0bc7();
      in_ECX[0x157] = -1;
      in_ECX[0x26] = iVar1;
      if (in_EDX == 0) {
        thunk_FUN_004cec1b();
      }
      iVar1 = 0;
    }
  }
  else {
    iVar1 = 4;
  }
  return iVar1;
}


