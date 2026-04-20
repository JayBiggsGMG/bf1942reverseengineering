/*
 * Program: BF1942_r.exe
 * Function: FUN_009018ec
 * Entry: 009018ec
 * Naming: address-based
 */


undefined4 FUN_009018ec(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_009018a2();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 == in_ECX) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return 1;
}


