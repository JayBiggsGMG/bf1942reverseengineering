// Function: FUN_00671ce0
// Address: 00671ce0


void __thiscall FUN_00671ce0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_2 + 0x14;
  }
  (**(code **)(*DAT_009a2390 + 0x18))(iVar4);
  piVar3 = *(int **)(param_1 + 100);
  if (piVar3 != *(int **)(param_1 + 0x68)) {
    while (*piVar3 != param_2) {
      piVar3 = piVar3 + 1;
      if (piVar3 == *(int **)(param_1 + 0x68)) {
        return;
      }
    }
    piVar1 = *(int **)(param_1 + 0x68);
    piVar2 = piVar3 + 1;
    if (piVar2 != piVar1) {
      iVar4 = (int)piVar3 - (int)piVar2;
      do {
        *(int *)(iVar4 + (int)piVar2) = *piVar2;
        piVar2 = piVar2 + 1;
      } while (piVar2 != piVar1);
    }
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -4;
    iVar4 = (**(code **)(*(int *)(*piVar3 + 0x10) + 0x10))();
    DAT_00a5afa0 = DAT_00a5afa0 - iVar4;
    DAT_00a5afa4 = DAT_00a5afa4 + -1;
  }
  return;
}


