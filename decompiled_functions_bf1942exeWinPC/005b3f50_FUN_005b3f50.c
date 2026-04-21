// Function: FUN_005b3f50
// Address: 005b3f50


void __thiscall FUN_005b3f50(int param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_4;
  piVar1 = *(int **)(param_1 + 4);
  if ((param_3 == (int *)*piVar1) && (param_4 == piVar1)) {
    FUN_005b3aa0(piVar1[1]);
    *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
    *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
    *param_2 = **(undefined4 **)(param_1 + 4);
    return;
  }
  while (param_3 != piVar2) {
    FUN_005acf40();
    FUN_005b3730(&param_4,param_3);
  }
  *param_2 = param_3;
  return;
}


