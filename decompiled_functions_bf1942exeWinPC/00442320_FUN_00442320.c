// Function: FUN_00442320
// Address: 00442320


undefined4 __fastcall FUN_00442320(int param_1)

{
  if (*(char *)(param_1 + 0x12d) == '\0') {
    FUN_006a5630();
    *(undefined1 *)(param_1 + 300) = 0;
    return 1;
  }
  *(undefined1 *)(param_1 + 300) = 1;
  FUN_0045d230(7 - (uint)(*(char *)(param_1 + 0xd0) != '\0'));
  FUN_006a5630();
  FUN_006a59b0();
  if ((*(char *)(param_1 + 0xd0) != '\0') && (*(int *)(param_1 + 0xa0) == -1)) {
    *(undefined1 *)(*(int *)(param_1 + 0x128) + 0x7cc) = 1;
    FUN_006a5da0(2);
    return 1;
  }
  FUN_006a5da0(1);
  return 1;
}


