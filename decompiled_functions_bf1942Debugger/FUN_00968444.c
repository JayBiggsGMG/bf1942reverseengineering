/*
 * Program: BF1942_r.exe
 * Function: FUN_00968444
 * Entry: 00968444
 * Naming: address-based
 */


void FUN_00968444(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  in_ECX[1] = param_1;
  iVar1 = thunk_FUN_00494ed3(param_1 << 2);
  *in_ECX = iVar1;
  iVar1 = 0;
  if (0 < in_ECX[1]) {
    do {
      *(undefined4 *)(*in_ECX + iVar1 * 4) = 0xffffffff;
      iVar1 = iVar1 + 1;
    } while (iVar1 < in_ECX[1]);
  }
  return;
}


