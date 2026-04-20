/*
 * Program: BF1942_r.exe
 * Function: FUN_005e3257
 * Entry: 005e3257
 * Naming: address-based
 */


undefined4 FUN_005e3257(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  iVar1 = (**(code **)(*DAT_00c4cbc8 + 0x10))(0xfc);
  if (iVar1 != 0) {
    uVar2 = FUN_005e30d6(in_ECX);
    return uVar2;
  }
  return 0;
}


