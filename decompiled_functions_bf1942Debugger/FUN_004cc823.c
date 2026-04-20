/*
 * Program: BF1942_r.exe
 * Function: FUN_004cc823
 * Entry: 004cc823
 * Naming: address-based
 */


undefined4 FUN_004cc823(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_004c7768(&LAB_004cc7e7,&DAT_004cc7ee,&LAB_004cc7f4);
  *(int *)(in_ECX + 0x380) = iVar1;
  if (iVar1 != 0) {
    iVar1 = FUN_004d0b85(0);
    *(int *)(in_ECX + 900) = iVar1;
    if (iVar1 != 0) {
      return 1;
    }
    FUN_004c7579();
  }
  return 0;
}


