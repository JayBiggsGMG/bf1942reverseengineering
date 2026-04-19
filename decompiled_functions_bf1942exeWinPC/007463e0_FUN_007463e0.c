// Function: FUN_007463e0
// Address: 007463e0


void FUN_007463e0(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  piVar2 = (int *)FUN_0045baf0(0x10);
  if (piVar2 != (int *)0x0) {
    *piVar2 = param_2;
    piVar2[1] = iVar1;
    piVar2[2] = *param_3;
    piVar2[3] = param_3[1];
  }
  FUN_0078bce0(1);
  *(int **)(param_2 + 4) = piVar2;
  *(int **)piVar2[1] = piVar2;
  *param_1 = *(undefined4 *)(param_2 + 4);
  return;
}


