/*
 * Program: BF1942_r.exe
 * Function: FUN_0063f1e5
 * Entry: 0063f1e5
 * Naming: address-based
 */


void FUN_0063f1e5(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar3 = 0;
  for (iVar2 = *(int *)(in_ECX + 4); iVar2 != *(int *)(in_ECX + 8); iVar2 = iVar2 + 0x4c) {
    if ((*(char *)(iVar2 + 0x28) == '\0') &&
       ((iVar1 == 0 || (iVar3 < *(int *)(in_ECX + 0x30) - *(int *)(iVar2 + 0x14))))) {
      iVar3 = *(int *)(in_ECX + 0x30) - *(int *)(iVar2 + 0x14);
      iVar1 = iVar2;
    }
  }
  return;
}


