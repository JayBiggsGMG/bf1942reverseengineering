// Function: FUN_004b4d50
// Address: 004b4d50


void FUN_004b4d50(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  piVar2 = (int *)FUN_0045baf0(0x18);
  if (piVar2 != (int *)0x0) {
    *piVar2 = param_1;
    piVar2[1] = iVar1;
    piVar2[2] = *param_2;
    piVar2[3] = param_2[1];
    piVar2[4] = param_2[2];
    piVar2[5] = param_2[3];
  }
  FUN_00564910(1);
  *(int **)(param_1 + 4) = piVar2;
  *(int **)piVar2[1] = piVar2;
  return;
}


