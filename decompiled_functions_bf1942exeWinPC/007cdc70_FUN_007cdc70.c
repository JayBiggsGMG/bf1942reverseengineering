// Function: FUN_007cdc70
// Address: 007cdc70


undefined4 __thiscall FUN_007cdc70(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0x18) != '\0') {
    FUN_007cdb20();
    return *(undefined4 *)(*(int *)(param_1 + 0xc) + param_2 * 4);
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + param_2 * 4);
}


