// Function: FUN_00801a70
// Address: 00801a70


void __thiscall FUN_00801a70(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_3 != param_4) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = param_3;
    for (; param_4 != iVar1; param_4 = param_4 + 0x10) {
      FUN_005fdcc0(param_4);
      iVar2 = iVar2 + 0x10;
    }
    FUN_0071d480(param_1,param_3);
    *(int *)(param_1 + 8) = iVar2;
    *param_2 = param_3;
    return;
  }
  *param_2 = param_3;
  return;
}


