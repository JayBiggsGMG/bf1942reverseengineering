// Function: FUN_006e3510
// Address: 006e3510


void __thiscall FUN_006e3510(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  else if (*(int *)(param_1 + 0x20) == 0) {
    *(undefined4 *)(param_1 + 0x20) = 1;
    return;
  }
  return;
}


