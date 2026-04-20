/*
 * Program: BF1942_r.exe
 * Function: FUN_0090af45
 * Entry: 0090af45
 * Naming: address-based
 */


bool FUN_0090af45(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = FUN_0090b285(*(undefined4 *)(in_ECX + 0xc));
  iVar2 = FUN_0090b816(iVar1);
  if (iVar2 != iVar1) {
    FUN_0090b42c(iVar2);
  }
  return iVar2 != iVar1;
}


