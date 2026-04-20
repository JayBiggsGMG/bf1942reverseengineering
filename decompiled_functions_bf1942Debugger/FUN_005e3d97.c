/*
 * Program: BF1942_r.exe
 * Function: FUN_005e3d97
 * Entry: 005e3d97
 * Naming: address-based
 */


undefined4 FUN_005e3d97(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  iVar1 = (**(code **)(*DAT_00c4cbd4 + 0x10))(0x134);
  if (iVar1 != 0) {
    uVar2 = FUN_005e33ff(in_ECX);
    return uVar2;
  }
  return 0;
}


