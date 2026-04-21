// Function: FUN_00484650
// Address: 00484650


void __thiscall FUN_00484650(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 != 0) {
    iVar2 = 0;
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      iVar2 = **(int **)(param_1 + 4);
    }
    if (*(int *)(iVar2 + 0x1c) <= param_2) {
      while (iVar3 != 0) {
        piVar1 = *(int **)(param_1 + 4);
        if (piVar1 == (int *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *piVar1;
        }
        if (*(int *)(iVar3 + 0x1c) == param_2) {
          return;
        }
        if (piVar1 == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)*piVar1;
        }
        if (piVar4 != piVar1) {
          *(int *)piVar4[1] = *piVar4;
          *(int *)(*piVar4 + 4) = piVar4[1];
          FUN_0045bb60(piVar4);
          *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
        }
        iVar3 = *(int *)(param_1 + 8);
      }
    }
  }
  return;
}


