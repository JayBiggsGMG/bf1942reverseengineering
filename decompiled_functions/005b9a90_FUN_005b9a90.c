// Function: FUN_005b9a90
// Address: 005b9a90


void __thiscall FUN_005b9a90(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x4c;
  }
  if (uVar1 < param_2) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x4c;
    }
    FUN_005b9810(*(undefined4 *)(param_1 + 8),param_2 - iVar2,&stack0x00000008);
    FUN_005b8d70();
    return;
  }
  if (iVar2 != 0) {
    if (param_2 < (uint)((*(int *)(param_1 + 8) - iVar2) / 0x4c)) {
      FUN_005b97a0(&param_2,param_2 * 0x4c + *(int *)(param_1 + 4),*(int *)(param_1 + 8));
    }
  }
  FUN_005b8d70();
  return;
}


