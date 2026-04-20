/*
 * Program: BF1942_r.exe
 * Function: FUN_008f7101
 * Entry: 008f7101
 * Naming: address-based
 */


undefined4 FUN_008f7101(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_009005e8();
  if ((iVar1 != 0) && (iVar1 = FUN_009005de(), iVar1 != 0)) {
    *(undefined1 *)(in_ECX + 8) = 0;
    return 1;
  }
  *(undefined1 *)(in_ECX + 8) = 1;
  return 1;
}


