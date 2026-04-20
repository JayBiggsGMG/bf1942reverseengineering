/*
 * Program: BF1942_r.exe
 * Function: FUN_005f04d5
 * Entry: 005f04d5
 * Naming: address-based
 */


undefined4 FUN_005f04d5(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  iVar1 = FUN_0052ac04();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_005ff7aa(in_ECX);
  }
  FUN_005ff174(in_ECX);
  return uVar2;
}


