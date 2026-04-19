// Function: FUN_00724d10
// Address: 00724d10


int * __thiscall FUN_00724d10(int param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x3c);
  if (piVar4 != *(int **)(param_1 + 0x40)) {
    while( true ) {
      bVar1 = true;
      if (*(int *)(param_1 + 4) < 1) break;
      piVar2 = param_2;
      iVar3 = *(int *)(param_1 + 4);
      do {
        if (*piVar2 != *(int *)((*piVar4 - (int)param_2) + (int)piVar2)) {
          bVar1 = false;
        }
        piVar2 = piVar2 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      if (bVar1) break;
      piVar4 = piVar4 + 1;
      if (piVar4 == *(int **)(param_1 + 0x40)) {
        return param_2;
      }
    }
    param_2 = (int *)*piVar4;
  }
  return param_2;
}


