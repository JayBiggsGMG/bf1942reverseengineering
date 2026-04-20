/*
 * Program: BF1942_r.exe
 * Function: FUN_005edfac
 * Entry: 005edfac
 * Naming: address-based
 */


undefined4 FUN_005edfac(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  iVar1 = FUN_0052ac04();
  if (iVar1 != 0) {
    uVar2 = FUN_005ede6d(in_ECX);
    return uVar2;
  }
  return 0;
}


