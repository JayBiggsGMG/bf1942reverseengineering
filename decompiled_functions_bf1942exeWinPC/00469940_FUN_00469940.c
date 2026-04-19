// Function: FUN_00469940
// Address: 00469940


void __thiscall FUN_00469940(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = **(int **)(param_1 + 4);
  }
  iVar1 = *(int *)(iVar3 + 4);
  piVar2 = (int *)FUN_0045baf0(0x10);
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar3;
    piVar2[1] = iVar1;
    piVar2[2] = *param_2;
    piVar2[3] = param_2[1];
  }
  FUN_00468c60(1);
  *(int **)(iVar3 + 4) = piVar2;
  *(int **)piVar2[1] = piVar2;
  return;
}


