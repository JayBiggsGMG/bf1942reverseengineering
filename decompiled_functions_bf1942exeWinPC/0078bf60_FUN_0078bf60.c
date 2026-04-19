// Function: FUN_0078bf60
// Address: 0078bf60


void __thiscall FUN_0078bf60(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(iVar1 + 4);
    piVar3 = (int *)FUN_0045baf0(0x10);
    if (piVar3 != (int *)0x0) {
      *piVar3 = iVar1;
      piVar3[1] = iVar2;
      piVar3[2] = param_2;
      piVar3[3] = param_3;
    }
    FUN_0078bce0(1);
    *(int **)(iVar1 + 4) = piVar3;
    *(int **)piVar3[1] = piVar3;
  }
  return;
}


