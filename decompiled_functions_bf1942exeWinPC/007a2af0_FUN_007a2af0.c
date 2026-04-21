// Function: FUN_007a2af0
// Address: 007a2af0


void FUN_007a2af0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    iVar1 = *(int *)(param_1 + 4);
    piVar2 = (int *)FUN_0045baf0(0x18);
    if (piVar2 != (int *)0x0) {
      *piVar2 = param_1;
      piVar2[1] = iVar1;
      piVar2[2] = param_2[2];
      piVar2[3] = param_2[3];
      piVar2[4] = param_2[4];
      piVar2[5] = param_2[5];
    }
    FUN_00564910(1);
    *(int **)(param_1 + 4) = piVar2;
    *(int **)piVar2[1] = piVar2;
  }
  return;
}


