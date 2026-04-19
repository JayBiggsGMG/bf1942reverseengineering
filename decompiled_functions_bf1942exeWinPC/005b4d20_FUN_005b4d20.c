// Function: FUN_005b4d20
// Address: 005b4d20


void __thiscall FUN_005b4d20(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_3 != param_4) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = param_3;
    for (; param_4 != iVar1; param_4 = param_4 + 0x10) {
      FUN_005b4090(param_4);
      iVar2 = iVar2 + 0x10;
    }
    FUN_005b4b60(param_1,param_3);
    *(int *)(param_1 + 8) = iVar2;
    *param_2 = param_3;
    return;
  }
  *param_2 = param_3;
  return;
}


