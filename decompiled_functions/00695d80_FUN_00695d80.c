// Function: FUN_00695d80
// Address: 00695d80


void __thiscall FUN_00695d80(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = (**(code **)(*param_2 + 0xc))();
  iVar3 = param_1 + 0x28;
  if (iVar1 != 0) {
    iVar3 = param_1 + 0x34;
  }
  if (iVar3 != 0) {
    iVar3 = *(int *)(iVar3 + 4);
    iVar1 = *(int *)(iVar3 + 4);
    piVar2 = (int *)FUN_0045baf0(0xc);
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar3;
      piVar2[1] = iVar1;
      piVar2[2] = (int)param_2;
    }
    FUN_0056e820(1);
    *(int **)(iVar3 + 4) = piVar2;
    *(int **)piVar2[1] = piVar2;
  }
  return;
}


