// Function: FUN_00485840
// Address: 00485840


void FUN_00485840(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    iVar1 = *(int *)(param_1 + 4);
    piVar2 = (int *)FUN_0045baf0(0xc);
    if (piVar2 != (int *)0x0) {
      *piVar2 = param_1;
      piVar2[1] = iVar1;
      piVar2[2] = param_2[2];
    }
    FUN_0056e820(1);
    *(int **)(param_1 + 4) = piVar2;
    *(int **)piVar2[1] = piVar2;
  }
  return;
}


