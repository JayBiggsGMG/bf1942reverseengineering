// Function: FUN_007f0d80
// Address: 007f0d80


uint __thiscall FUN_007f0d80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  
  if (*(int *)(param_1 + 4) != 0) {
    in_EAX = FUN_007f8070();
    if ((char)in_EAX != '\0') {
      in_EAX = FUN_007f81c0(param_2,param_3,param_4);
    }
  }
  return in_EAX & 0xffffff00;
}


