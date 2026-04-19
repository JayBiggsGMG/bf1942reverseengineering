// Function: FUN_00675760
// Address: 00675760


int __fastcall FUN_00675760(int param_1)

{
  int iVar1;
  
  if ((*(uint *)(param_1 + 0x20) & 2) == 0) {
    if ((*(uint *)(param_1 + 0x20) & 0x20) == 0) {
      if (*(uint *)(param_1 + 0x3c) <= DAT_00959d78) {
        iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x88))();
        if ((iVar1 != 0) && ((*(byte *)(param_1 + 0x20) & 1) != 0)) {
          iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x88))();
          return iVar1 - *(int *)(param_1 + 0x3c);
        }
        return DAT_00959d78 - *(int *)(param_1 + 0x3c);
      }
    }
    else if (*(uint *)(param_1 + 0x40) <= DAT_00959d7c) {
      return DAT_00959d7c - *(uint *)(param_1 + 0x40);
    }
  }
  return 0;
}


