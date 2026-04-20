/*
 * Program: BF1942_r.exe
 * Function: FUN_006ba3df
 * Entry: 006ba3df
 * Naming: address-based
 */


undefined4 FUN_006ba3df(uint param_1,uint *param_2)

{
  uint uVar1;
  int in_ECX;
  uint in_EDX;
  
  if (in_ECX == 0) {
    if ((int)in_EDX < 0) {
      return 0;
    }
    if (param_1 < in_EDX) {
      return 0;
    }
    *param_2 = in_EDX;
  }
  else {
    if (in_ECX == 2) {
      if ((0 < (int)in_EDX) || (param_1 <= -in_EDX && -param_1 != in_EDX)) {
        return 0;
      }
      uVar1 = param_1 - in_EDX;
    }
    else {
      if (in_ECX != 1) {
        return 0;
      }
      uVar1 = *param_2 + in_EDX;
      if ((int)uVar1 < 0) {
        return 0;
      }
      if (param_1 < uVar1) {
        return 0;
      }
    }
    *param_2 = uVar1;
  }
  return 1;
}


