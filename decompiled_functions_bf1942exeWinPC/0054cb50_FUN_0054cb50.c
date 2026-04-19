// Function: FUN_0054cb50
// Address: 0054cb50


void __thiscall FUN_0054cb50(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(iVar1 + 4);
  piVar3 = (int *)FUN_0045baf0(0x14);
  if (piVar3 != (int *)0x0) {
    piVar3[2] = param_2;
    piVar3[3] = param_3;
    *piVar3 = iVar1;
    piVar3[1] = iVar2;
    piVar3[4] = param_4;
  }
  FUN_007c5550(1);
  *(int **)(iVar1 + 4) = piVar3;
  *(int **)piVar3[1] = piVar3;
  return;
}


