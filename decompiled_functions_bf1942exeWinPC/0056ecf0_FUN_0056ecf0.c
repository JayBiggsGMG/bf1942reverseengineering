// Function: FUN_0056ecf0
// Address: 0056ecf0


void __thiscall FUN_0056ecf0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(iVar1 + 4);
  piVar2 = (int *)FUN_0045baf0(0x70);
  if (piVar2 != (int *)0x0) {
    piVar2[1] = iVar3;
    *piVar2 = iVar1;
    piVar4 = piVar2 + 2;
    for (iVar3 = 0x1a; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar4 = *param_2;
      param_2 = param_2 + 1;
      piVar4 = piVar4 + 1;
    }
  }
  FUN_0056e780(1);
  *(int **)(iVar1 + 4) = piVar2;
  *(int **)piVar2[1] = piVar2;
  return;
}


