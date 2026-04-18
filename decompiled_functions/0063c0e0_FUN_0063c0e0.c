// Function: FUN_0063c0e0
// Address: 0063c0e0


void FUN_0063c0e0(int *param_1,int *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))();
    }
  }
  return;
}


