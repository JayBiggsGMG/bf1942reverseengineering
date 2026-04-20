/*
 * Program: BF1942_r.exe
 * Function: FUN_008deea2
 * Entry: 008deea2
 * Naming: address-based
 */


int FUN_008deea2(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_008dec3f(param_1);
  iVar2 = *(int *)(param_2 + iVar2 * 4);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    cVar1 = FUN_00833a79(param_1);
    if ((cVar1 != '\0') && (*(int *)(iVar2 + 0xc) == *(int *)(param_1 + 0xc))) break;
    iVar2 = *(int *)(iVar2 + 0x28);
  }
  return iVar2;
}


