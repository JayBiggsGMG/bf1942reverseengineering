// Function: FUN_006e3570
// Address: 006e3570


void __thiscall FUN_006e3570(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  else if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(param_1 + 0x18) = 1;
    return;
  }
  return;
}


