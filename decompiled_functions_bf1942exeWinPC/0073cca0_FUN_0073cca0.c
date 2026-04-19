// Function: FUN_0073cca0
// Address: 0073cca0


void __thiscall FUN_0073cca0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(iVar1 + 4);
  piVar3 = (int *)FUN_0045baf0(0x14);
  if (piVar3 != (int *)0x0) {
    *piVar3 = iVar1;
    piVar3[1] = iVar2;
    piVar3[2] = *param_2;
    piVar3[3] = param_2[1];
    piVar3[4] = param_2[2];
  }
  FUN_007c5550(1);
  *(int **)(iVar1 + 4) = piVar3;
  *(int **)piVar3[1] = piVar3;
  return;
}


