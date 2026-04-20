/*
 * Program: BF1942_r.exe
 * Function: FUN_0091b133
 * Entry: 0091b133
 * Naming: address-based
 */


void FUN_0091b133(uint param_1)

{
  int *in_ECX;
  uint uVar1;
  
  uVar1 = param_1;
  if (in_ECX[0xf] != param_1) {
    (**(code **)(*in_ECX + 0x1c))();
    in_ECX[0xf] = uVar1;
    if (uVar1 == 0) {
      in_ECX[0xf] = DAT_00bff87c;
    }
    FUN_006364a4(in_ECX[0xf],0);
    uVar1 = 0;
    if (in_ECX[0xf] != 0) {
      do {
        param_1 = param_1 & 0xffffff;
        thunk_FUN_004b285e((int)&param_1 + 3);
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)in_ECX[0xf]);
    }
    FUN_0091d5e5(in_ECX[0xf]);
  }
  return;
}


