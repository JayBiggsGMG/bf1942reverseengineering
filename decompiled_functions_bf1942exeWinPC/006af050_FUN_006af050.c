// Function: FUN_006af050
// Address: 006af050


void __thiscall FUN_006af050(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0x59) != '\0') {
    *(int *)(param_1 + 0x68) = param_2;
    return;
  }
  if (100 < param_2) {
    param_2 = 100;
  }
  *(int *)(param_1 + 0x18) = param_2;
  return;
}


