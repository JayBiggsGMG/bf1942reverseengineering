// Function: FUN_006258b0
// Address: 006258b0


void __thiscall FUN_006258b0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = *(int **)(param_1 + 0x1c);
  if (piVar3 != *(int **)(param_1 + 0x20)) {
    while (*piVar3 != param_2) {
      piVar3 = piVar3 + 1;
      if (piVar3 == *(int **)(param_1 + 0x20)) {
        FUN_00624870();
        return;
      }
    }
    (**(code **)(*(int *)*piVar3 + 4))();
    piVar1 = *(int **)(param_1 + 0x20);
    piVar2 = piVar3 + 1;
    if (piVar2 != piVar1) {
      iVar4 = (int)piVar3 - (int)piVar2;
      do {
        *(int *)(iVar4 + (int)piVar2) = *piVar2;
        piVar2 = piVar2 + 1;
      } while (piVar2 != piVar1);
    }
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  }
  FUN_00624870();
  return;
}


