// Function: FUN_0054db00
// Address: 0054db00


undefined4 __fastcall FUN_0054db00(int param_1)

{
  if (*(char *)(param_1 + 0x10) != '\0') {
    return 0;
  }
  *(undefined1 *)(param_1 + 0x10) = 1;
  (**(code **)(*(int *)(param_1 + -0x11c) + 0x28))(0,1);
  (**(code **)(*(int *)(param_1 + -0x11c) + 100))(0);
  return 1;
}


