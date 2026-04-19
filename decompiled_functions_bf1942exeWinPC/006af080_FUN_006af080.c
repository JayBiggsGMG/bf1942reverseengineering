// Function: FUN_006af080
// Address: 006af080


void __thiscall FUN_006af080(int param_1,undefined1 param_2)

{
  if (*(char *)(param_1 + 0x59) != '\0') {
    *(undefined1 *)(param_1 + 0x60) = param_2;
    return;
  }
  *(undefined1 *)(param_1 + 0x10) = param_2;
  return;
}


