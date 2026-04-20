/*
 * Program: BF1942_r.exe
 * Function: FUN_00648e1a
 * Entry: 00648e1a
 * Naming: address-based
 */


void FUN_00648e1a(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x65) == '\0') {
    piVar1 = *(int **)(iVar2 + 8);
    if (*(char *)((int)*(int **)(iVar2 + 8) + 0x65) == '\0') {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while (*(char *)((int)piVar1 + 0x65) == '\0');
      *in_ECX = (int)piVar3;
      return;
    }
    while ((iVar2 = *(int *)(iVar2 + 4), *(char *)(iVar2 + 0x65) == '\0' &&
           (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
    }
    *in_ECX = iVar2;
  }
  return;
}


