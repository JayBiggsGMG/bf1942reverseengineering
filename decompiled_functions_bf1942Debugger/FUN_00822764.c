/*
 * Program: BF1942_r.exe
 * Function: FUN_00822764
 * Entry: 00822764
 * Naming: address-based
 */


void FUN_00822764(uint param_1)

{
  uint uVar1;
  uint *in_ECX;
  uint uVar2;
  
  if (*in_ECX == param_1) {
    FUN_0081db3e();
  }
  else {
    *in_ECX = param_1;
    uVar2 = (uint)((param_1 & 0x1f) != 0) + (param_1 >> 5);
    if (in_ECX[1] != 0) {
      thunk_FUN_00494f9e(in_ECX[1]);
      in_ECX[1] = 0;
    }
    if (*in_ECX != 0) {
      uVar1 = thunk_FUN_00494ed3(uVar2 * 4);
      in_ECX[1] = uVar1;
    }
    uVar1 = 0;
    if (uVar2 != 0) {
      do {
        *(undefined4 *)(in_ECX[1] + uVar1 * 4) = 0;
        uVar1 = uVar1 + 1;
      } while (uVar1 < uVar2);
    }
  }
  return;
}


