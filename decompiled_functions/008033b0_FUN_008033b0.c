// Function: FUN_008033b0
// Address: 008033b0


undefined4 __thiscall FUN_008033b0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 8), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    iVar1 = (**(code **)(**(int **)(iVar1 + uVar2 * 4) + 8))();
    if (iVar1 == param_2) {
      return 1;
    }
  }
  return 0;
}


