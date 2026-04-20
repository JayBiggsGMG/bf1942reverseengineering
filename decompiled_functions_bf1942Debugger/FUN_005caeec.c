/*
 * Program: BF1942_r.exe
 * Function: FUN_005caeec
 * Entry: 005caeec
 * Naming: address-based
 */


void FUN_005caeec(int param_1,undefined4 param_2)

{
  int in_ECX;
  undefined4 uVar1;
  
  if (param_1 == 6) {
    if (*(float *)(in_ECX + 0x120) < 0.0 == (*(float *)(in_ECX + 0x120) == 0.0)) {
      return;
    }
    if (*(float *)(in_ECX + 0x124) < 0.0 == (*(float *)(in_ECX + 0x124) == 0.0)) {
      return;
    }
    uVar1 = 6;
  }
  else {
    if (param_1 != 7) {
      if (param_1 != 9) {
        FUN_005de2ac();
        return;
      }
      if (*(float *)(in_ECX + 0x120) < 0.0 == (*(float *)(in_ECX + 0x120) == 0.0)) {
        return;
      }
      if (*(float *)(in_ECX + 0x124) < 0.0 == (*(float *)(in_ECX + 0x124) == 0.0)) {
        return;
      }
      uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x4c) + 0x20c);
      *(undefined4 *)(in_ECX + 0x11c) = 0;
      *(undefined4 *)(in_ECX + 0x120) = uVar1;
      FUN_005de2ac(9,param_2);
      return;
    }
    if (*(float *)(in_ECX + 0x120) < 0.0 == (*(float *)(in_ECX + 0x120) == 0.0)) {
      return;
    }
    if (*(float *)(in_ECX + 0x124) < 0.0 == (*(float *)(in_ECX + 0x124) == 0.0)) {
      return;
    }
    uVar1 = 7;
  }
  FUN_005cacdf(uVar1,param_2);
  return;
}


