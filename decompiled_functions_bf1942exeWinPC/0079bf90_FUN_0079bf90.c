// Function: FUN_0079bf90
// Address: 0079bf90


undefined4 __thiscall FUN_0079bf90(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x2c), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x30) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    if (*(int *)(*(int *)(iVar1 + uVar2 * 4) + 0x24) != 0) {
      iVar1 = FUN_007cb1f0(param_2);
      if (iVar1 == -1) {
        return 0;
      }
    }
  }
  return 1;
}


