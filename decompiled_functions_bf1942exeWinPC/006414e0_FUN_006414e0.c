// Function: FUN_006414e0
// Address: 006414e0


int * __thiscall FUN_006414e0(int *param_1,int param_2)

{
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 4))();
    *param_1 = 0;
    *param_1 = param_2;
    return param_1;
  }
  *param_1 = param_2;
  return param_1;
}


