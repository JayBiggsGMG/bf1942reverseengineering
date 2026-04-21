// Function: FUN_007c5330
// Address: 007c5330


void __thiscall FUN_007c5330(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1 = param_1 + 4;
  }
  return;
}


