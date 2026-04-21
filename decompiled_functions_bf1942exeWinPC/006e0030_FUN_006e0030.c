// Function: FUN_006e0030
// Address: 006e0030


undefined4 __fastcall FUN_006e0030(int param_1)

{
  if ((*(char *)(param_1 + 0xf8) == '\0') && (*(char *)(param_1 + 0x3f) == '\0')) {
    return 0;
  }
  FUN_007d4110();
  FUN_007d4030(*(int *)(*(int *)(param_1 + 100) + 0x24) + 1);
  return 1;
}


