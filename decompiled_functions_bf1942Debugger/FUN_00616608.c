/*
 * Program: BF1942_r.exe
 * Function: FUN_00616608
 * Entry: 00616608
 * Naming: address-based
 */


void FUN_00616608(void)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  int iVar3;
  
  piVar2 = (int *)*in_ECX;
  if (*(char *)((int)piVar2 + 0x25) == '\0') {
    iVar1 = *piVar2;
    if (*(char *)(*piVar2 + 0x25) == '\0') {
      do {
        iVar3 = iVar1;
        iVar1 = *(int *)(iVar3 + 8);
      } while (*(char *)(iVar1 + 0x25) == '\0');
      *in_ECX = iVar3;
      return;
    }
    while ((piVar2 = (int *)piVar2[1], *(char *)((int)piVar2 + 0x25) == '\0' && (*in_ECX == *piVar2)
           )) {
      *in_ECX = (int)piVar2;
    }
    if (*(char *)((int)piVar2 + 0x25) != '\0') {
      return;
    }
  }
  else {
    piVar2 = (int *)piVar2[2];
  }
  *in_ECX = (int)piVar2;
  return;
}


