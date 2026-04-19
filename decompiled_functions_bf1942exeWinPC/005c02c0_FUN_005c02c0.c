// Function: FUN_005c02c0
// Address: 005c02c0


void __thiscall FUN_005c02c0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 0x20);
  if (piVar3 != *(int **)(param_1 + 0x24)) {
    while (*piVar3 != param_2) {
      piVar3 = piVar3 + 1;
      if (piVar3 == *(int **)(param_1 + 0x24)) {
        return;
      }
    }
    piVar1 = *(int **)(param_1 + 0x24);
    piVar2 = piVar3 + 1;
    if (piVar2 != piVar1) {
      iVar4 = (int)piVar3 - (int)piVar2;
      do {
        *(int *)(iVar4 + (int)piVar2) = *piVar2;
        piVar2 = piVar2 + 1;
      } while (piVar2 != piVar1);
    }
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -4;
  }
  return;
}


