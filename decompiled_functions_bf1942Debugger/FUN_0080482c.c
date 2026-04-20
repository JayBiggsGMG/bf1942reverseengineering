/*
 * Program: BF1942_r.exe
 * Function: FUN_0080482c
 * Entry: 0080482c
 * Naming: address-based
 */


int * FUN_0080482c(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  
  piVar2 = *(int **)(in_ECX + 0x3c);
  if (piVar2 != *(int **)(in_ECX + 0x40)) {
    do {
      bVar1 = true;
      if (*(int *)(in_ECX + 4) < 1) {
LAB_0080487e:
        return (int *)*piVar2;
      }
      piVar3 = param_1;
      iVar4 = *(int *)(in_ECX + 4);
      do {
        if (*piVar3 != *(int *)((*piVar2 - (int)param_1) + (int)piVar3)) {
          bVar1 = false;
        }
        piVar3 = piVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      if (bVar1) goto LAB_0080487e;
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(in_ECX + 0x40));
  }
  return param_1;
}


