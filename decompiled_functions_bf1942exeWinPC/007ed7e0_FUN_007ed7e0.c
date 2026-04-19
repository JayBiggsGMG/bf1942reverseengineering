// Function: FUN_007ed7e0
// Address: 007ed7e0


void __thiscall FUN_007ed7e0(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  while( true ) {
    if (param_1 == (undefined4 *)0x0) {
      (**(code **)(*param_2 + 0x88))(param_3,param_4);
      return;
    }
    if (param_1[1] != 0) break;
    param_1 = (undefined4 *)*param_1;
  }
  (**(code **)(*(int *)param_1[1] + 0x48))(param_2,param_3,param_4,param_1);
  return;
}


