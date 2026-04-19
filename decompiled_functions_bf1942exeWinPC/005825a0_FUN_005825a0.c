// Function: FUN_005825a0
// Address: 005825a0


undefined4 __thiscall FUN_005825a0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x38) == 1) {
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x38);
    return 1;
  }
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x38);
  return 1;
}


