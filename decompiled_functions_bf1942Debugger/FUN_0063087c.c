/*
 * Program: BF1942_r.exe
 * Function: FUN_0063087c
 * Entry: 0063087c
 * Naming: address-based
 */


int * FUN_0063087c(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_006305b5(param_1);
  iVar4 = FUN_006305ee(param_1);
  while( true ) {
    if (iVar3 == iVar4) {
      return (int *)0x0;
    }
    piVar1 = *(int **)(iVar3 + 0x28);
    cVar2 = (**(code **)(*piVar1 + 0x28))();
    if (cVar2 != '\0') break;
    FUN_00630390();
  }
  return piVar1;
}


