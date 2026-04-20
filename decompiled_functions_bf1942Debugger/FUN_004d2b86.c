/*
 * Program: BF1942_r.exe
 * Function: FUN_004d2b86
 * Entry: 004d2b86
 * Naming: address-based
 */


undefined4 FUN_004d2b86(undefined1 *param_1,int param_2)

{
  undefined4 uVar1;
  int in_ECX;
  int *in_EDX;
  
  if ((in_ECX == 0) || (in_EDX == (int *)0x0)) {
    uVar1 = 0;
  }
  else if ((param_1 == (undefined1 *)0x0) || (param_2 < 1)) {
    uVar1 = 0;
  }
  else {
    in_EDX[3] = 0;
    in_EDX[5] = 0;
    in_EDX[2] = param_2;
    uVar1 = 1;
    *in_EDX = in_ECX;
    in_EDX[1] = (int)param_1;
    in_EDX[6] = 1;
    in_EDX[7] = 1;
    *param_1 = 0;
  }
  return uVar1;
}


