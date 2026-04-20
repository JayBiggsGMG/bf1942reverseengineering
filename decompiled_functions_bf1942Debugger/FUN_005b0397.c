/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0397
 * Entry: 005b0397
 * Naming: address-based
 */


undefined4 FUN_005b0397(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  iVar1 = (**(code **)(*DAT_00c4c490 + 0x10))(0x11c);
  if (iVar1 != 0) {
    uVar2 = FUN_005b0106(in_ECX);
    return uVar2;
  }
  return 0;
}


