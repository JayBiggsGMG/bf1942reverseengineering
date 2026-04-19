// Function: FUN_0063cdf0
// Address: 0063cdf0


undefined4 __thiscall FUN_0063cdf0(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x10);
  while( true ) {
    iVar2 = 0;
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      iVar2 = **(int **)(param_1 + 0x10);
    }
    if (iVar3 == iVar2) {
      return 0;
    }
    if ((param_3 != 0) && (cVar1 = FUN_0063cc70(), cVar1 == '\0')) {
      return 0;
    }
    cVar1 = (**(code **)(**(int **)(*(int *)(iVar3 + 4) + 8) + 0x38))();
    if (cVar1 == '\0') {
      iVar2 = (**(code **)(**(int **)(*(int *)(iVar3 + 4) + 8) + 0x30))();
      cVar1 = (**(code **)(**(int **)(*(int *)(iVar3 + 4) + 8) + 0x28))();
      if (cVar1 != '\0') {
        param_2 = param_2 - iVar2;
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
        *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) - iVar2;
      }
    }
    if (param_2 < 0) break;
    iVar3 = *(int *)(iVar3 + 4);
  }
  return 1;
}


