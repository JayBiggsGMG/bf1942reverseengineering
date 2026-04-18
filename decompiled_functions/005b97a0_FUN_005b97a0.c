// Function: FUN_005b97a0
// Address: 005b97a0


void __thiscall FUN_005b97a0(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_3 != param_4) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = param_3;
    for (; param_4 != iVar1; param_4 = param_4 + 0x4c) {
      FUN_005b8dd0(param_4);
      iVar2 = iVar2 + 0x4c;
    }
    FUN_005b96b0(param_1,param_3);
    *(int *)(param_1 + 8) = iVar2;
    *param_2 = param_3;
    return;
  }
  *param_2 = param_3;
  return;
}


