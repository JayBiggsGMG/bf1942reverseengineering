// Function: FUN_004a2100
// Address: 004a2100


void __fastcall FUN_004a2100(int param_1)

{
  if (*(char *)(param_1 + 0xe8) == '\0') {
    if (*(int **)(param_1 + 0x50) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x50) + 0x80))(param_1);
    }
    if (*(undefined4 **)(param_1 + 0xf4) != &DAT_00990358) {
      (**(code **)(*DAT_00990350 + 0x18))(*(undefined4 **)(param_1 + 0xf4));
      *(undefined4 **)(param_1 + 0xf4) = &DAT_00990358;
    }
    FUN_004a2150();
    return;
  }
  return;
}


