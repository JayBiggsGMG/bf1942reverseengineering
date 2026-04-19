// Function: FUN_004f2bb0
// Address: 004f2bb0


int __thiscall FUN_004f2bb0(int param_1,byte param_2)

{
  FUN_0055fa80();
  if ((param_2 & 1) != 0) {
    if (*(char *)(param_1 + 0x1c) != '\0') {
      (**(code **)(*DAT_0098f8d4 + 0x18))(param_1);
      return param_1;
    }
    FUN_005964c0();
  }
  return param_1;
}


