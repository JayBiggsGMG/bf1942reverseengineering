// Function: FUN_006af0a0
// Address: 006af0a0


void __thiscall FUN_006af0a0(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x59) != '\0') {
    *(undefined4 *)(param_1 + 0x70) = param_2;
    return;
  }
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}


