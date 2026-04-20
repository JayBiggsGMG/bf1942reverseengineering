/*
 * Program: BF1942_r.exe
 * Function: FUN_004c75a6
 * Entry: 004c75a6
 * Naming: address-based
 */


int FUN_004c75a6(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 4)) {
    do {
      iVar1 = FUN_004d0bc7();
      iVar2 = iVar2 + iVar1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 4));
  }
  return iVar2;
}


