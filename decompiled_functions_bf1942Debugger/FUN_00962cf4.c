/*
 * Program: BF1942_r.exe
 * Function: FUN_00962cf4
 * Entry: 00962cf4
 * Naming: address-based
 */


void FUN_00962cf4(int param_1)

{
  int *piVar1;
  int in_EDX;
  
  if (*(int *)(in_EDX + 0x54) == 0) {
    param_1 = in_EDX + param_1;
    piVar1 = (int *)(in_EDX + 0xa5054 +
                    ((((uint)*(byte *)(param_1 + 0x5c) << 5 ^ (uint)*(byte *)(param_1 + 0x5d)) << 5
                     ^ (uint)*(byte *)(param_1 + 0x5e)) * 0x9f5f >> 5 & 0x3fff) * 4);
    *piVar1 = *piVar1 + -1;
  }
  else {
    *(int *)(in_EDX + 0x54) = *(int *)(in_EDX + 0x54) + -1;
  }
  return;
}


