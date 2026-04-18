// Function: FUN_00618930
// Address: 00618930


void __thiscall FUN_00618930(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 0x10);
  if (piVar3 != *(int **)(param_1 + 0x14)) {
    while (*piVar3 != param_2) {
      piVar3 = piVar3 + 1;
      if (piVar3 == *(int **)(param_1 + 0x14)) {
        return;
      }
    }
    piVar1 = *(int **)(param_1 + 0x14);
    piVar2 = piVar3 + 1;
    if (piVar2 != piVar1) {
      iVar4 = (int)piVar3 - (int)piVar2;
      do {
        *(int *)(iVar4 + (int)piVar2) = *piVar2;
        piVar2 = piVar2 + 1;
      } while (piVar2 != piVar1);
    }
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -4;
  }
  return;
}


