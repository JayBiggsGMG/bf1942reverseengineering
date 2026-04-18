// Function: FUN_00594810
// Address: 00594810


void __thiscall FUN_00594810(int param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  
  piVar1 = param_4;
  if ((param_3 == (int *)**(int **)(param_1 + 4)) && (param_4 == *(int **)(param_1 + 4))) {
    FUN_00594b70();
    *param_2 = **(undefined4 **)(param_1 + 4);
    return;
  }
  while (param_3 != piVar1) {
    FUN_00742f70();
    FUN_00594870(&param_4,param_3);
  }
  *param_2 = param_3;
  return;
}


