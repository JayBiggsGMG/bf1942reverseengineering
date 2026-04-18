// Function: FUN_006d24a0
// Address: 006d24a0


void __thiscall FUN_006d24a0(int param_1,char param_2)

{
  if (param_2 != '\0') {
    *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_1 + 8);
    *(uint *)(param_1 + 0x10) = (*(char *)(param_1 + 0x2a5) != '\0') - 1 & 8;
    return;
  }
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_1 + 9);
  return;
}


