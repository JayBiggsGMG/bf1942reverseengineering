// Original: ciCleanupFilters
// Cleaned: ciCleanupFilters
// Address: 0x08105BF0


void __regparm1 ciCleanupFilters(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0x388);
  iVar1 = iVar2;
  while (iVar1 != 0) {
    iVar2 = ciFilterTimedout(param_2,*(undefined4 *)(param_2 + 0x388),iVar2,iVar2,param_1);
    iVar1 = *(int *)(param_2 + 0x388);
  }
  return;
}

