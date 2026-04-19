// Function: FUN_0067fd90
// Address: 0067fd90


void __thiscall FUN_0067fd90(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_28 [10];
  
  iVar2 = *(int *)(param_1 + 0x10);
  param_3 = param_3 * 0x38;
  local_28[0] = *(int *)(param_3 + 0x28 + iVar2) * *(int *)(param_3 + 0x24 + iVar2);
  piVar4 = local_28;
  piVar3 = (int *)(param_3 + iVar2);
  for (iVar1 = 9; piVar4 = piVar4 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
  }
  piVar4 = local_28;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_2 = *piVar4;
    piVar4 = piVar4 + 1;
    param_2 = param_2 + 1;
  }
  return;
}


