// Function: FUN_005542c0
// Address: 005542c0


undefined * __fastcall FUN_005542c0(int param_1)

{
  if (*(int *)(param_1 + 0x120) == 0) {
    return (undefined *)(*(int *)(param_1 + 0x4c) + 0x214);
  }
  if ((*(int *)(param_1 + 0x120) == 1) && (*(char *)(param_1 + 0x13d) != '\0')) {
    return (undefined *)(*(int *)(param_1 + 0x4c) + 0x220);
  }
  return &DAT_009a19f0;
}


