/*
 * Program: BF1942_r.exe
 * Function: FUN_004d32ce
 * Entry: 004d32ce
 * Naming: address-based
 */


void FUN_004d32ce(int param_1)

{
  int in_ECX;
  int extraout_ECX;
  int in_EDX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_1) {
    do {
      if ((*(int *)(in_ECX + 0x514) == 0) || (0x3e < (*(int *)(in_ECX + 0x514) - in_ECX) - 0x4d4U))
      {
        *(int *)(in_ECX + 0x514) = in_ECX + 0x4d4;
        FUN_004d30c2(0x10);
        in_ECX = extraout_ECX;
      }
      *(byte *)(iVar1 + in_EDX) = *(byte *)(iVar1 + in_EDX) ^ **(byte **)(in_ECX + 0x514);
      *(int *)(in_ECX + 0x514) = *(int *)(in_ECX + 0x514) + 1;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1);
  }
  return;
}


