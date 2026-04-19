// Function: FUN_0063bf10
// Address: 0063bf10


int * __thiscall FUN_0063bf10(int *param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  
  for (; param_2 != param_3; param_2 = param_2 + 6) {
    if (param_1 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_2;
      *param_1 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
      param_1[1] = param_2[1];
      param_1[2] = param_2[2];
      param_1[3] = param_2[3];
      param_1[4] = param_2[4];
      *(char *)(param_1 + 5) = (char)param_2[5];
    }
    param_1 = param_1 + 6;
  }
  return param_1;
}


