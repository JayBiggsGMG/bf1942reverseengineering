// Function: FUN_006182e0
// Address: 006182e0


void __thiscall FUN_006182e0(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x38) == '\0') {
    FUN_00618020();
    *(undefined4 *)(param_1 + 0x5c8) = param_2;
    return;
  }
  *(undefined4 *)(param_1 + 0x5c8) = param_2;
  return;
}


