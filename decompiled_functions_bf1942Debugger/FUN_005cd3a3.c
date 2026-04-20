/*
 * Program: BF1942_r.exe
 * Function: FUN_005cd3a3
 * Entry: 005cd3a3
 * Naming: address-based
 */


undefined4 FUN_005cd3a3(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  iVar1 = FUN_0052ac04();
  if (iVar1 != 0) {
    uVar2 = FUN_005cd331(in_ECX);
    return uVar2;
  }
  return 0;
}


