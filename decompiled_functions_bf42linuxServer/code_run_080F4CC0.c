// Original: code_run
// Cleaned: code::run
// Address: 0x080F4CC0


undefined4
code_run(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  if (param_4 == 0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  else {
    param_2 = STORE_RUN(param_1,param_2,param_3,param_4);
    *(int *)(param_1 + 0x4c) = param_4;
    *(undefined4 *)(param_1 + 0x50) = param_5;
  }
  return param_2;
}

