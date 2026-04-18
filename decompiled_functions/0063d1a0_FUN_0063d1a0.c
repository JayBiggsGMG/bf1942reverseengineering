// Function: FUN_0063d1a0
// Address: 0063d1a0


void __thiscall
FUN_0063d1a0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  
  if (param_1 != param_3) {
    FUN_006353f0(param_6);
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


