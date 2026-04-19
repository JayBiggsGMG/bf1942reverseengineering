// Function: FUN_00612770
// Address: 00612770


void __thiscall FUN_00612770(int param_1,int param_2,undefined4 param_3)

{
  if ((-1 < param_2) && (param_2 < 3)) {
    param_1 = param_2 * 0x44 + param_1;
    *(undefined1 *)(param_1 + 0x58) = 1;
    *(undefined4 *)(param_1 + 0x94) = param_3;
  }
  return;
}


