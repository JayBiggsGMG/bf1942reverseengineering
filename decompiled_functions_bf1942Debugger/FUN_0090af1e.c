/*
 * Program: BF1942_r.exe
 * Function: FUN_0090af1e
 * Entry: 0090af1e
 * Naming: address-based
 */


undefined4 FUN_0090af1e(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = FUN_0090b285(*(undefined4 *)(in_ECX + 0xc));
  iVar2 = FUN_0090b277(uVar1);
  if (iVar2 != 0) {
    FUN_0090b42c(iVar2);
    return 1;
  }
  return 0;
}


