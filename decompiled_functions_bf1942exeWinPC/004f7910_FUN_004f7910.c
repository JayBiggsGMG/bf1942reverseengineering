// Function: FUN_004f7910
// Address: 004f7910


undefined4 * __thiscall FUN_004f7910(int param_1,undefined4 *param_2)

{
  if (*(undefined4 **)(param_1 + 4) == (undefined4 *)0x0) {
    *param_2 = 0;
    return param_2;
  }
  *param_2 = **(undefined4 **)(param_1 + 4);
  return param_2;
}


