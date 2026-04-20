/*
 * Program: BF1942_r.exe
 * Function: FUN_004ce68e
 * Entry: 004ce68e
 * Naming: address-based
 */


undefined4 FUN_004ce68e(void)

{
  int iVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    return 4;
  }
  FUN_004d0d67();
  iVar1 = FUN_004d0b85(&LAB_004c1a3f);
  in_ECX[1] = iVar1;
  FUN_004c7579();
  iVar1 = FUN_004c7519(4,&LAB_004c1d7c,&LAB_004c1d9c,&LAB_004c1dbe);
  in_ECX[0x26] = 0;
  in_ECX[0x25] = iVar1;
  return 0;
}


