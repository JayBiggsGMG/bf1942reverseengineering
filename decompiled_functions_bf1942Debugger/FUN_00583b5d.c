/*
 * Program: BF1942_r.exe
 * Function: FUN_00583b5d
 * Entry: 00583b5d
 * Naming: address-based
 */


undefined4 FUN_00583b5d(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  iVar1 = FUN_0052ac04();
  if (iVar1 != 0) {
    uVar2 = FUN_0057f9fb(in_ECX);
    return uVar2;
  }
  return 0;
}


