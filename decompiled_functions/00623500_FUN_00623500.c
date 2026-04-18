// Function: FUN_00623500
// Address: 00623500


void __thiscall FUN_00623500(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 0xc);
  if (piVar3 != *(int **)(param_1 + 0x10)) {
    while ((int *)*piVar3 != param_2) {
      piVar3 = piVar3 + 1;
      if (piVar3 == *(int **)(param_1 + 0x10)) {
        return;
      }
    }
    (**(code **)(*param_2 + 4))();
    piVar1 = *(int **)(param_1 + 0x10);
    piVar2 = piVar3 + 1;
    if (piVar2 != piVar1) {
      iVar4 = (int)piVar3 - (int)piVar2;
      do {
        *(int *)(iVar4 + (int)piVar2) = *piVar2;
        piVar2 = piVar2 + 1;
      } while (piVar2 != piVar1);
    }
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -4;
  }
  return;
}


