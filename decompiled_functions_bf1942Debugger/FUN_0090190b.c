/*
 * Program: BF1942_r.exe
 * Function: FUN_0090190b
 * Entry: 0090190b
 * Naming: address-based
 */


int FUN_0090190b(void)

{
  int iVar1;
  int iVar2;
  
  for (iVar1 = FUN_009018a2(); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = FUN_009005de();
    if (iVar2 == 0) {
      return iVar1;
    }
  }
  iVar1 = FUN_009018a2();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_009005de();
    if (iVar2 == 0) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}


