// Function: FUN_004f4d30
// Address: 004f4d30


void __thiscall
FUN_004f4d30(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    *param_4 = *param_2;
    param_4 = param_4 + 1;
  }
  *param_1 = param_4;
  return;
}


