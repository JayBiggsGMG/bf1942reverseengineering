// Function: FUN_006af010
// Address: 006af010


void __thiscall FUN_006af010(int param_1,undefined1 param_2)

{
  if (*(char *)(param_1 + 0x59) != '\0') {
    *(undefined1 *)(param_1 + 99) = param_2;
    return;
  }
  *(undefined1 *)(param_1 + 0x13) = param_2;
  return;
}


