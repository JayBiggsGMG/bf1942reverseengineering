// Function: FUN_005e1e70
// Address: 005e1e70


undefined4 __fastcall FUN_005e1e70(int param_1)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0xc) + -4 + *(int *)(param_1 + 0x18) * 4);
  }
  return 0;
}


