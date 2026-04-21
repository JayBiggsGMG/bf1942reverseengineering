// Function: FUN_00648730
// Address: 00648730


void __thiscall FUN_00648730(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  (**(code **)*param_2)();
  iVar1 = *(int *)(param_1 + 0x28);
  iVar2 = *(int *)(iVar1 + 4);
  piVar3 = (int *)FUN_0045baf0(0xc);
  if (piVar3 != (int *)0x0) {
    *piVar3 = iVar1;
    piVar3[1] = iVar2;
    piVar3[2] = (int)param_2;
    (**(code **)*param_2)();
  }
  FUN_0056e820(1);
  *(int **)(iVar1 + 4) = piVar3;
  *(int **)piVar3[1] = piVar3;
  (**(code **)(*param_2 + 4))();
  return;
}


