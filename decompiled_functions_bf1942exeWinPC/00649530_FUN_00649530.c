// Function: FUN_00649530
// Address: 00649530


undefined4 * __thiscall FUN_00649530(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  FUN_00574290(&param_2,param_2);
  if (param_2 != *(int *)(param_1 + 0x1c)) {
    puVar1 = *(undefined4 **)(param_2 + 0x28);
    (**(code **)*puVar1)();
    return puVar1;
  }
  return (undefined4 *)0x0;
}


