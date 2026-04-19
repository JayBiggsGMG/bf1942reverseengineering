// Function: FUN_004f53a0
// Address: 004f53a0


void __thiscall FUN_004f53a0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 4);
  piVar1 = *(int **)(param_1 + 8);
  if (piVar3 != piVar1) {
    do {
      if (*piVar3 == param_2) break;
      piVar3 = piVar3 + 1;
    } while (piVar3 != piVar1);
    if (piVar3 != piVar1) {
      piVar2 = piVar3 + 1;
      if (piVar2 != piVar1) {
        iVar4 = (int)piVar3 - (int)piVar2;
        do {
          *(int *)(iVar4 + (int)piVar2) = *piVar2;
          piVar2 = piVar2 + 1;
        } while (piVar2 != piVar1);
      }
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
    }
  }
  return;
}


