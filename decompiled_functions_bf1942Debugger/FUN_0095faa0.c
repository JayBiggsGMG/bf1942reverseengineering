/*
 * Program: BF1942_r.exe
 * Function: FUN_0095faa0
 * Entry: 0095faa0
 * Naming: address-based
 */


void FUN_0095faa0(int param_1)

{
  short *psVar1;
  int in_EDX;
  
  if (*(int *)(in_EDX + 0x54) == 0) {
    param_1 = in_EDX + param_1;
    psVar1 = (short *)(in_EDX + 0x1f058 +
                      ((((uint)*(byte *)(param_1 + 0x5c) << 5 ^ (uint)*(byte *)(param_1 + 0x5d)) <<
                        5 ^ (uint)*(byte *)(param_1 + 0x5e)) * 0x9f5f >> 5 & 0x3fff) * 2);
    *psVar1 = *psVar1 + -1;
  }
  else {
    *(int *)(in_EDX + 0x54) = *(int *)(in_EDX + 0x54) + -1;
  }
  return;
}


