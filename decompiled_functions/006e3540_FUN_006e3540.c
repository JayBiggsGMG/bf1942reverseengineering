// Function: FUN_006e3540
// Address: 006e3540


void __thiscall FUN_006e3540(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined4 *)(param_1 + 0x10) = 1;
    return;
  }
  return;
}


