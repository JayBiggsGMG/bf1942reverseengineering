/*
 * Program: BF1942_r.exe
 * Function: FUN_005f133b
 * Entry: 005f133b
 * Naming: address-based
 */


undefined4 FUN_005f133b(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  iVar1 = FUN_0052ac04();
  if (iVar1 != 0) {
    uVar2 = FUN_00600dfb(in_ECX);
    return uVar2;
  }
  return 0;
}


