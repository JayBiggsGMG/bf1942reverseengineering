/*
 * Program: BF1942_r.exe
 * Function: FUN_0096f4b2
 * Entry: 0096f4b2
 * Naming: address-based
 */


void FUN_0096f4b2(float param_1)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  
  if (*(float *)(in_ECX + 0x1c) != param_1) {
    if (1.0 < param_1) {
      param_1 = 1.0;
    }
    if (param_1 < 0.0 == (param_1 == 0.0)) {
      FUN_00568702(param_1);
      iVar2 = FUN_00921ea8();
      if (iVar2 < -10000) {
        iVar2 = -10000;
      }
      if (0 < iVar2) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = -10000;
    }
    fVar1 = param_1;
    param_1 = 0.0;
    *(float *)(in_ECX + 0x1c) = fVar1;
    *(int *)(in_ECX + 0x20) = iVar2;
    thunk_FUN_004ac054(*(undefined4 *)(in_ECX + 0x5c),&param_1);
  }
  return;
}


