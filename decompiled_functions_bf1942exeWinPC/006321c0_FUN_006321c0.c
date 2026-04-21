// Function: FUN_006321c0
// Address: 006321c0


void __fastcall FUN_006321c0(int param_1)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    PostQuitMessage(0);
    DestroyWindow(*(HWND *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}


