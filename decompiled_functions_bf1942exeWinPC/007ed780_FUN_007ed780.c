// Function: FUN_007ed780
// Address: 007ed780


void __thiscall
FUN_007ed780(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  while( true ) {
    if (param_1 == (undefined4 *)0x0) {
      (**(code **)(*param_2 + 0x70))(param_3,param_4,param_6);
      return;
    }
    if (param_1[1] != 0) break;
    param_1 = (undefined4 *)*param_1;
  }
  (**(code **)(*(int *)param_1[1] + 0x44))(param_2,param_3,param_4,param_5,param_6,param_1);
  return;
}


