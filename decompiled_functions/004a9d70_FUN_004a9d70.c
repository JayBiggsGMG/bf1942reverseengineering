// Function: FUN_004a9d70
// Address: 004a9d70


void FUN_004a9d70(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    iVar1 = *(int *)(param_1 + 4);
    piVar2 = (int *)FUN_0045baf0(0x14);
    if (piVar2 != (int *)0x0) {
      *piVar2 = param_1;
      piVar2[1] = iVar1;
      piVar2[2] = *param_3;
      piVar2[3] = param_3[1];
      piVar2[4] = param_3[2];
    }
    FUN_007c5550(1);
    *(int **)(param_1 + 4) = piVar2;
    *(int **)piVar2[1] = piVar2;
  }
  return;
}


