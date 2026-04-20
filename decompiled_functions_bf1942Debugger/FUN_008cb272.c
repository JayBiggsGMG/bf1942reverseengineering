/*
 * Program: BF1942_r.exe
 * Function: FUN_008cb272
 * Entry: 008cb272
 * Naming: address-based
 */


void FUN_008cb272(undefined4 param_1)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int in_ECX;
  int iVar4;
  
  bVar2 = true;
  iVar4 = 0;
  do {
    if (*(int *)(in_ECX + 4) <= iVar4) {
      return;
    }
    piVar1 = *(int **)(*(int *)(in_ECX + 0xc) + iVar4 * 4);
    if (piVar1 != (int *)0x0) {
      if ((bVar2) && (cVar3 = (**(code **)(*piVar1 + 0x10))(param_1), cVar3 != '\0')) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
    }
    iVar4 = iVar4 + 1;
  } while (bVar2);
  return;
}


