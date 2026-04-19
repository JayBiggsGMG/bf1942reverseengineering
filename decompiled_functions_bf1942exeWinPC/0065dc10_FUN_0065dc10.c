// Function: FUN_0065dc10
// Address: 0065dc10


int * __thiscall FUN_0065dc10(int *param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if (param_1 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_2;
      *param_1 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
    }
    param_1 = param_1 + 1;
  }
  return param_1;
}


