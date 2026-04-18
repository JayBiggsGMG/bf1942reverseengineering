// Function: FUN_007f0d20
// Address: 007f0d20


uint __thiscall FUN_007f0d20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  
  if (*(int *)(param_1 + 4) != 0) {
    FUN_007f81c0(param_2,param_3,param_4);
    in_EAX = FUN_007f8090();
  }
  return in_EAX & 0xffffff00;
}


