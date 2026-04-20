/*
 * Program: BF1942_r.exe
 * Function: FUN_0064d40c
 * Entry: 0064d40c
 * Naming: address-based
 */


void FUN_0064d40c(int param_1)

{
  uint *in_ECX;
  byte *in_EDX;
  uint uVar1;
  
  uVar1 = ~*in_ECX;
  if (DAT_00c56fcc == 0) {
    FUN_0064d2a6();
  }
  if (0 < param_1) {
    do {
      uVar1 = uVar1 << 8 ^ *(uint *)(DAT_00c56fcc + (uVar1 >> 0x18 ^ (uint)*in_EDX) * 4);
      in_EDX = in_EDX + 1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  *in_ECX = ~uVar1;
  return;
}


