// Function: FUN_006182b0
// Address: 006182b0


void __thiscall FUN_006182b0(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x38) == '\0') {
    FUN_00618020();
    *(undefined4 *)(param_1 + 0x5c4) = param_2;
    return;
  }
  *(undefined4 *)(param_1 + 0x5c4) = param_2;
  return;
}


