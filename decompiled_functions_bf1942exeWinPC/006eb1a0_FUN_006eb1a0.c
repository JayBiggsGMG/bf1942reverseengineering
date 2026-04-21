// Function: FUN_006eb1a0
// Address: 006eb1a0


void __thiscall FUN_006eb1a0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  if (*(int *)(param_1 + 0x10) == -0x40800000) {
    *(undefined4 *)(param_1 + 0x10) = param_2;
  }
  return;
}


