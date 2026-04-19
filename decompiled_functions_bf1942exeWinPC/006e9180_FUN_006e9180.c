// Function: FUN_006e9180
// Address: 006e9180


void __thiscall FUN_006e9180(int param_1,int *param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int local_4;
  
  piVar2 = param_2;
  iVar4 = *param_2;
  iVar5 = 0;
  iVar1 = param_2[0x13];
  local_4 = 0;
  param_2 = (int *)0x0;
  iVar4 = (**(code **)(iVar4 + 0xe4))();
  if ((*(int *)(iVar4 + 4) != 0) && (*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 2 != 0)) {
    iVar4 = (**(code **)(*piVar2 + 0xe4))();
    local_4 = **(int **)(iVar4 + 4);
    iVar5 = *(int *)(iVar1 + 0x3a0) * *(int *)(iVar1 + 0x394);
    uVar6 = 0;
    while( true ) {
      iVar4 = (**(code **)(*piVar2 + 0xe4))();
      if ((*(int *)(iVar4 + 4) == 0) ||
         ((uint)(*(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 2) <= uVar6)) break;
      iVar4 = (**(code **)(*piVar2 + 0xe4))();
      param_2 = (int *)((int)param_2 + *(int *)(*(int *)(iVar4 + 4) + uVar6 * 4));
      uVar6 = uVar6 + 1;
    }
  }
  if (param_3 != '\0') {
    if ((local_4 == -1) || (iVar5 == -1)) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    *(int *)(param_1 + 0x34) = local_4;
    *(undefined1 *)(param_1 + 0x6d) = uVar3;
    iVar4 = (**(code **)(*piVar2 + 0xe4))();
    if (*(int *)(iVar4 + 4) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 2;
    }
    FUN_006ea490(param_2,iVar5,iVar4 + -1);
    return;
  }
  if ((local_4 == -1) || (iVar5 == -1)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  *(int *)(param_1 + 0x68) = iVar5;
  *(int **)(param_1 + 0x3c) = param_2;
  *(int *)(param_1 + 100) = local_4;
  *(undefined1 *)(param_1 + 0x6e) = uVar3;
  return;
}


