// Function: FUN_006aefd0
// Address: 006aefd0


void __thiscall FUN_006aefd0(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x59) != '\0') {
    *(undefined4 *)(param_1 + 0x5c) = param_2;
    return;
  }
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}


