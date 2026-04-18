// Function: FUN_00676c30
// Address: 00676c30


void __thiscall FUN_00676c30(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 != (int *)0x0) {
    piVar3 = *(int **)(param_1 + 0x2c);
    if (piVar3 < *(int **)(param_1 + 0x30)) {
      while ((int *)*piVar3 != param_2) {
        piVar3 = piVar3 + 2;
        if (*(int **)(param_1 + 0x30) <= piVar3) {
          return;
        }
      }
      piVar1 = *(int **)(param_1 + 0x30);
      piVar2 = piVar3 + 1;
      if (piVar2 != piVar1) {
        iVar4 = (int)piVar3 - (int)piVar2;
        do {
          *(int *)(iVar4 + (int)piVar2) = *piVar2;
          piVar2 = piVar2 + 1;
        } while (piVar2 != piVar1);
      }
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -4;
      if ((*(byte *)(param_1 + 0x1c) & 0x20) != 0) {
        iVar4 = (**(code **)(*param_2 + 0x1c))();
        *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) - iVar4;
        (**(code **)(**(int **)(param_1 + 0x10) + 0x48))(param_2);
        return;
      }
      iVar4 = (**(code **)(*param_2 + 0x1c))();
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) - iVar4;
      (**(code **)(**(int **)(param_1 + 0x10) + 0x48))(param_2);
    }
  }
  return;
}


