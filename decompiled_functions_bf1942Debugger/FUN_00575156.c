/*
 * Program: BF1942_r.exe
 * Function: FUN_00575156
 * Entry: 00575156
 * Naming: address-based
 */


void FUN_00575156(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *in_ECX;
  
  in_ECX[1] = param_2;
  in_ECX[2] = param_1;
  iVar1 = thunk_FUN_00494ed3(param_2 << 2);
  *in_ECX = iVar1;
  uVar2 = 0;
  if (in_ECX[1] != 0) {
    do {
      *(undefined4 *)(*in_ECX + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)in_ECX[1]);
  }
  return;
}


