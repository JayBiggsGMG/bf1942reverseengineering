// Function: FUN_007a2fb0
// Address: 007a2fb0


undefined4 __thiscall FUN_007a2fb0(int param_1,undefined4 *param_2)

{
  if (*(char *)(param_1 + 0x2c) == '\0') {
    return 0;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x20);
  param_2[1] = *(undefined4 *)(param_1 + 0x24);
  param_2[2] = *(undefined4 *)(param_1 + 0x28);
  return 1;
}


