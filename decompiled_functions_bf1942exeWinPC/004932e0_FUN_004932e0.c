// Function: FUN_004932e0
// Address: 004932e0


void FUN_004932e0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    iVar1 = *(int *)(param_1 + 4);
    piVar2 = (int *)FUN_0045baf0(0xc4);
    if (piVar2 != (int *)0x0) {
      *piVar2 = param_1;
      piVar2[1] = iVar1;
      FUN_0044c890(param_2 + 2);
    }
    FUN_00448110(1);
    *(int **)(param_1 + 4) = piVar2;
    *(int **)piVar2[1] = piVar2;
  }
  return;
}


