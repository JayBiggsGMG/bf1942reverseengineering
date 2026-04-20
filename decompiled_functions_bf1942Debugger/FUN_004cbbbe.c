/*
 * Program: BF1942_r.exe
 * Function: FUN_004cbbbe
 * Entry: 004cbbbe
 * Naming: address-based
 */


bool FUN_004cbbbe(void)

{
  int iVar1;
  int iVar2;
  int in_EDX;
  int iVar3;
  
  iVar1 = FUN_004d0bc7();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = FUN_004d0bca();
      if (*(int *)(iVar2 + 0x10) == in_EDX) goto LAB_004cbbf3;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  iVar3 = -1;
LAB_004cbbf3:
  return iVar3 != -1;
}


