// Function: FUN_00595f10
// Address: 00595f10


void __thiscall FUN_00595f10(int param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  
  piVar1 = param_4;
  if ((param_3 == (int *)**(int **)(param_1 + 4)) && (param_4 == *(int **)(param_1 + 4))) {
    FUN_005962d0();
    *param_2 = **(undefined4 **)(param_1 + 4);
    return;
  }
  while (param_3 != piVar1) {
    FUN_00595f70();
    FUN_00595fd0(&param_4,param_3);
  }
  *param_2 = param_3;
  return;
}


