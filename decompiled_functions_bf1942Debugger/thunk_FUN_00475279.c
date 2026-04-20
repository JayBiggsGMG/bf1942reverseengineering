/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00475279
 * Entry: 0040b410
 * Naming: address-based
 */


undefined1 thunk_FUN_00475279(void)

{
  int iVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x8be) = 0;
  iVar1 = *(int *)(in_ECX + 800);
  if (iVar1 != 0) {
    FUN_00645bb4();
    thunk_FUN_00494f3a(iVar1);
    *(int *)(in_ECX + 800) = 0;
  }
  return 1;
}


