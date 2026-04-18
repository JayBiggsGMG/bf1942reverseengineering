// Function: FUN_005617f0
// Address: 005617f0


void __thiscall
FUN_005617f0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  
  if (param_1 != param_3) {
    FUN_0056e820(param_6);
    *(int *)(param_3 + 8) = *(int *)(param_3 + 8) - param_6;
  }
  **(int **)(param_4 + 4) = param_5;
  **(int **)(param_5 + 4) = param_2;
  **(int **)(param_2 + 4) = param_4;
  uVar1 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_5 + 4);
  *(undefined4 *)(param_5 + 4) = *(undefined4 *)(param_4 + 4);
  *(undefined4 *)(param_4 + 4) = uVar1;
  return;
}


