// Function: FUN_006991e0
// Address: 006991e0


undefined4 __fastcall FUN_006991e0(int param_1)

{
  if ((*(int *)(param_1 + 0x14) != 0) && (*(int *)(param_1 + 0x20) != 0)) {
    (**(code **)(*DAT_009a99d4 + 0x78))(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc),0);
    (**(code **)(*DAT_009a99d4 + 0x7c))(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x10),0);
    (**(code **)(*DAT_009a99d4 + 0x88))
              (4,*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20));
    return 1;
  }
  return 0;
}


