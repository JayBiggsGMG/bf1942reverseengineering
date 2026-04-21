// Function: FUN_006167e0
// Address: 006167e0


uint __thiscall FUN_006167e0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  for (uVar2 = 0;
      (*(int *)(param_1 + 4) != 0 &&
      (uVar2 < (uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x1c))); uVar2 = uVar2 + 1)
  {
    iVar1 = FUN_00580ef0();
    if (iVar1 == 0) {
      return uVar2 & 0xffff;
    }
  }
  FUN_0040f5d0(param_2);
  if (*(int *)(param_1 + 4) == 0) {
    return 0xffffffff;
  }
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x1c - 1;
}


