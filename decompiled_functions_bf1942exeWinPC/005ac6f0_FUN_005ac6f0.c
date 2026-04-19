// Function: FUN_005ac6f0
// Address: 005ac6f0


int * FUN_005ac6f0(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_00574120(param_1);
  iVar4 = FUN_005ac690(param_1);
  while( true ) {
    if (iVar3 == iVar4) {
      return (int *)0x0;
    }
    piVar1 = *(int **)(iVar3 + 0x28);
    cVar2 = (**(code **)(*piVar1 + 0x28))();
    if (cVar2 != '\0') break;
    FUN_006022e0();
  }
  return piVar1;
}


