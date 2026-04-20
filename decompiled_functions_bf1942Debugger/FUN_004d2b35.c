/*
 * Program: BF1942_r.exe
 * Function: FUN_004d2b35
 * Entry: 004d2b35
 * Naming: address-based
 */


undefined4 FUN_004d2b35(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *in_EDX;
  
  if ((((in_ECX != 0) && (in_EDX != (int *)0x0)) && (0 < param_1)) && (0 < param_2)) {
    *in_EDX = in_ECX;
    in_EDX[1] = 0;
    in_EDX[2] = 0;
    in_EDX[3] = 0;
    in_EDX[4] = 0;
    in_EDX[5] = param_2;
    in_EDX[6] = 0;
    in_EDX[7] = 0;
    iVar1 = FUN_004d2b01(param_1);
    if (iVar1 != 0) {
      *(undefined1 *)in_EDX[1] = 0;
      return 1;
    }
  }
  return 0;
}


