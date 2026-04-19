// Function: FUN_0056cb70
// Address: 0056cb70


void FUN_0056cb70(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  while (iVar1 != 0) {
    FUN_0056cb70(iVar1);
    param_1 = (int *)param_1[1];
    iVar1 = *param_1;
  }
  FUN_00748870(param_1 + 7);
  return;
}


