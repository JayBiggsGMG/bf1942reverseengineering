// Function: FUN_00799bd0
// Address: 00799bd0


void __thiscall FUN_00799bd0(int *param_1,char param_2)

{
  if ((char)param_1[1] != '\0') {
    if (param_2 == '\0') {
      (**(code **)(*param_1 + 0x14))();
    }
    *(char *)(param_1 + 1) = param_2;
    return;
  }
  *(char *)(param_1 + 1) = param_2;
  return;
}


