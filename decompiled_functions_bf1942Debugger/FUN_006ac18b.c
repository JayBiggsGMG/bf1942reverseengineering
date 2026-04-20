/*
 * Program: BF1942_r.exe
 * Function: FUN_006ac18b
 * Entry: 006ac18b
 * Naming: address-based
 */


void FUN_006ac18b(int param_1)

{
  int iVar1;
  int in_ECX;
  int in_EDX;
  
  iVar1 = in_EDX - in_ECX >> 2;
  if (0x20 < iVar1) {
    do {
      if (param_1 < 1) break;
      FUN_006abd52(in_EDX);
      param_1 = param_1 / 2 + (param_1 / 2) / 2;
      if ((int)(in_EDX - in_ECX & 0xfffffffcU) < 1) {
        FUN_006ac18b(param_1);
        in_EDX = in_ECX;
      }
      else {
        FUN_006ac18b(param_1);
      }
      iVar1 = in_EDX - in_ECX >> 2;
    } while (0x20 < iVar1);
    if (0x20 < iVar1) {
      FUN_006abe82();
      FUN_006ac0f6();
      return;
    }
  }
  if (1 < iVar1) {
    FUN_006abe98();
  }
  return;
}


