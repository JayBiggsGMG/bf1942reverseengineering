// Function: FUN_007a68a0
// Address: 007a68a0


uint __thiscall FUN_007a68a0(int param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = (**(code **)(*param_2 + 4))();
  if ((int)uVar2 < 6) {
    uVar2 = (**(code **)(*param_2 + 4))();
    if (*(int *)(param_1 + 0x24 + uVar2 * 4) == 0) {
      iVar3 = (**(code **)(*param_2 + 4))();
      *(int **)(param_1 + 0x24 + iVar3 * 4) = param_2;
      bVar1 = (**(code **)(*param_2 + 4))();
      uVar2 = *(uint *)(param_1 + 0x10) | 1 << (bVar1 & 0x1f);
      *(uint *)(param_1 + 0x10) = uVar2;
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}


