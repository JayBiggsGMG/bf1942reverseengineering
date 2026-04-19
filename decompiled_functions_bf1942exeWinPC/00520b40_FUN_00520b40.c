// Function: FUN_00520b40
// Address: 00520b40


undefined1 * __fastcall FUN_00520b40(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    FUN_005091c0();
    *(undefined1 *)(param_1 + 0xa4) = 1;
    return (undefined1 *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    FUN_005091c0();
  }
  return (undefined1 *)0x0;
}


