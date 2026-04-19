// Function: FUN_006af030
// Address: 006af030


void __thiscall FUN_006af030(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x59) != '\0') {
    *(undefined4 *)(param_1 + 100) = param_2;
    return;
  }
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}


