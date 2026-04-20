/*
 * Program: BF1942_r.exe
 * Function: FUN_005bfac5
 * Entry: 005bfac5
 * Naming: address-based
 */


undefined4 FUN_005bfac5(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  iVar1 = FUN_0052ac04();
  if (iVar1 != 0) {
    uVar2 = FUN_005bf6ab(in_ECX);
    return uVar2;
  }
  return 0;
}


