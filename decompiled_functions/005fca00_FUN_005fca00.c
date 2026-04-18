// Function: FUN_005fca00
// Address: 005fca00


int __fastcall FUN_005fca00(int param_1)

{
  if ((*(int *)(param_1 + 0x4c) != 0) &&
     (*(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c) >> 6 != 0)) {
    return *(int *)(param_1 + 0x50) + -0x40;
  }
  return 0;
}


