/*
 * Program: BF1942_r.exe
 * Function: FUN_005cb018
 * Entry: 005cb018
 * Naming: address-based
 */


undefined4 FUN_005cb018(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  iVar1 = FUN_0052ac04();
  if (iVar1 != 0) {
    uVar2 = FUN_005cafb5(in_ECX);
    return uVar2;
  }
  return 0;
}


