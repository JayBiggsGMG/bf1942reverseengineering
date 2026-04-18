// Function: FUN_00677500
// Address: 00677500


void __thiscall FUN_00677500(int *param_1,char param_2)

{
  if (param_1[0x10] != 0) {
    if (param_1[0x11] == 0) {
      (**(code **)(*(int *)param_1[0xe] + 0x18))();
    }
    FUN_006728a0(param_1);
  }
  if (param_2 != '\0') {
    (**(code **)(*param_1 + 0x5c))();
  }
  (**(code **)(*param_1 + 0x6c))();
  *(undefined1 *)(param_1 + 3) = 1;
  return;
}


