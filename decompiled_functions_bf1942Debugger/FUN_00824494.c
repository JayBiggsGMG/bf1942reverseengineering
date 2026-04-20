/*
 * Program: BF1942_r.exe
 * Function: FUN_00824494
 * Entry: 00824494
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00824494(void)

{
  int iVar1;
  undefined4 in_ECX;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & _DAT_00bfe8fc;
  iVar1 = DAT_00d238e8 * 4;
  *(undefined4 *)(&DAT_00d238a8 + iVar1) = 0;
  *(undefined4 *)(&DAT_00d238c8 + iVar1) = in_ECX;
  return;
}


