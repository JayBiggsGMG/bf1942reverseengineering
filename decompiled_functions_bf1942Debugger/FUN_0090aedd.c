/*
 * Program: BF1942_r.exe
 * Function: FUN_0090aedd
 * Entry: 0090aedd
 * Naming: address-based
 */


undefined4 FUN_0090aedd(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_0090b285(*(undefined4 *)(in_ECX + 0xc));
  if (iVar1 != 0) {
    *(int *)(in_ECX + 0xc) = iVar1;
    return 1;
  }
  return 0;
}


