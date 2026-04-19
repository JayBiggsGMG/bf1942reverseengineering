// Function: FUN_005427b0
// Address: 005427b0


void __fastcall FUN_005427b0(int param_1)

{
  if (*(char *)(param_1 + 0x125) == '\0') {
    *(undefined1 *)(param_1 + 0x125) = 1;
    *(undefined1 *)(param_1 + 0x126) = 1;
    FUN_00542500();
    if (*(char *)(*(int *)(param_1 + 0x4c) + 0x2b4) != '\0') {
      (**(code **)(*DAT_0097d764 + 0x9c))(param_1);
    }
    if (*(int *)(param_1 + 0x68) == 0) {
      FUN_00541f50();
    }
    else {
      (**(code **)(*DAT_0097d764 + 200))(param_1,0x18,0x3e4ccccd);
    }
    if (DAT_00a897d0 != (int *)0x0) {
      (**(code **)(*DAT_00a897d0 + 8))(param_1);
    }
  }
  return;
}


