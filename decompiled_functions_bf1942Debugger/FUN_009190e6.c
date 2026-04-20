/*
 * Program: BF1942_r.exe
 * Function: FUN_009190e6
 * Entry: 009190e6
 * Naming: address-based
 */


int FUN_009190e6(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  uVar6 = 0;
  iVar3 = FUN_00918622();
  if (iVar3 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(in_ECX + 0x30) + uVar6 * 4);
      if (piVar1 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar1 + 0x14))();
        if (cVar2 != '\0') {
          iVar5 = iVar5 + 1;
        }
      }
      uVar6 = uVar6 + 1;
      uVar4 = FUN_00918622();
    } while (uVar6 < uVar4);
  }
  return iVar5;
}


