/*
 * Program: BF1942_r.exe
 * Function: FUN_008cf706
 * Entry: 008cf706
 * Naming: address-based
 */


void FUN_008cf706(int param_1)

{
  int iVar1;
  int in_ECX;
  int in_EDX;
  
  iVar1 = in_EDX - in_ECX >> 2;
  if (0x20 < iVar1) {
    do {
      if (param_1 < 1) break;
      FUN_008ce758(in_EDX);
      param_1 = param_1 / 2 + (param_1 / 2) / 2;
      if ((int)(in_EDX - in_ECX & 0xfffffffcU) < 1) {
        FUN_008cf706(param_1);
        in_EDX = in_ECX;
      }
      else {
        FUN_008cf706(param_1);
      }
      iVar1 = in_EDX - in_ECX >> 2;
    } while (0x20 < iVar1);
    if (0x20 < iVar1) {
      FUN_008ce8a4();
      FUN_008cf108();
      return;
    }
  }
  if (1 < iVar1) {
    FUN_008ce8ba();
  }
  return;
}


