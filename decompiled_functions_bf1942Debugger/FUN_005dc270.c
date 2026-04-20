/*
 * Program: BF1942_r.exe
 * Function: FUN_005dc270
 * Entry: 005dc270
 * Naming: address-based
 */


void FUN_005dc270(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (in_ECX != param_2) {
    FUN_005daee7(param_5);
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) - param_5;
  }
  **(int **)(param_3 + 4) = param_4;
  **(int **)(param_4 + 4) = param_1;
  **(int **)(param_1 + 4) = param_3;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_4 + 4);
  *(undefined4 *)(param_4 + 4) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(param_3 + 4) = uVar1;
  return;
}


