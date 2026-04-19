// Function: FUN_007ce990
// Address: 007ce990


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007ce990(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((double)CONCAT44(param_3,param_2) == _DAT_008eb250) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)(param_1 + 0x30) = 1;
    *(undefined1 *)(param_1 + 0x31) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x28) = param_2;
  *(undefined4 *)(param_1 + 0x2c) = param_3;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  return;
}


