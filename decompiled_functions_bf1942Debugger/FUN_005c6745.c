/*
 * Program: BF1942_r.exe
 * Function: FUN_005c6745
 * Entry: 005c6745
 * Naming: address-based
 */


undefined4 FUN_005c6745(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  iVar1 = FUN_0052ac04();
  if (iVar1 != 0) {
    uVar2 = FUN_005c6480(in_ECX);
    return uVar2;
  }
  return 0;
}


