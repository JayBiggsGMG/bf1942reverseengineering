/*
 * Program: BF1942_r.exe
 * Function: FUN_00900657
 * Entry: 00900657
 * Naming: address-based
 */


undefined4 FUN_00900657(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00900645();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = iVar1 * 2 + 2;
  uVar2 = thunk_FUN_00494e6c(iVar1);
  FUN_00900528(iVar1);
  return uVar2;
}


