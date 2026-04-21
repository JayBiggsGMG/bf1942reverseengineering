// Function: FUN_006a6ed0
// Address: 006a6ed0


void __thiscall FUN_006a6ed0(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x19c) = 2;
  *(undefined1 *)(param_1 + 0x1a4) = 1;
  *(int *)(param_1 + 0x1c8) = param_2;
  if (param_2 == 0) {
    FUN_006dca20();
    *(undefined4 *)(param_1 + 0x1c4) = 0x40000000;
    return;
  }
  if (param_2 == 1) {
    FUN_006da1d0();
    *(undefined4 *)(param_1 + 0x1c4) = 0x40000000;
    return;
  }
  if (param_2 == 7) {
    FUN_006a4a20();
    *(undefined4 *)(param_1 + 0x1c4) = 0x40000000;
    return;
  }
  if (param_2 == 6) {
    FUN_006a1680();
    *(undefined4 *)(param_1 + 0x1c4) = 0x40000000;
    return;
  }
  if (param_2 == 3) {
    FUN_006c0240();
    *(undefined4 *)(param_1 + 0x1c4) = 0x40000000;
    return;
  }
  if (param_2 == 8) {
    FUN_006e8710();
  }
  *(undefined4 *)(param_1 + 0x1c4) = 0x40000000;
  return;
}


