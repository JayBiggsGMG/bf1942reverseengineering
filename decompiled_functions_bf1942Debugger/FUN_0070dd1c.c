/*
 * Program: BF1942_r.exe
 * Function: FUN_0070dd1c
 * Entry: 0070dd1c
 * Naming: address-based
 */


undefined4 FUN_0070dd1c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  iVar1 = (**(code **)(*DAT_00c7512c + 0x10))(0x38);
  if (iVar1 != 0) {
    uVar2 = FUN_0070d212(in_ECX);
    return uVar2;
  }
  return 0;
}


