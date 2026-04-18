// Function: FUN_00618310
// Address: 00618310


void __thiscall FUN_00618310(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0x38) == '\0') {
    FUN_00618020();
  }
  *(char *)(param_1 + 0x5d1) = param_2;
  *(uint *)(param_1 + 0x5cc) = -(uint)(param_2 != '\0') & 2;
  return;
}


