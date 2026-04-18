// Function: FUN_005aa3f0
// Address: 005aa3f0


void __thiscall FUN_005aa3f0(int param_1,int *param_2)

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
  piVar2 = (int *)FUN_0045baf0(0xc);
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar3;
    piVar2[1] = iVar1;
    piVar2[2] = *param_2;
  }
  FUN_0056e820(1);
  *(int **)(iVar3 + 4) = piVar2;
  *(int **)piVar2[1] = piVar2;
  return;
}


