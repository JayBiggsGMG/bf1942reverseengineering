// Original: ciRemoveFilter
// Cleaned: ciRemoveFilter
// Address: 0x081052D0


void ciRemoveFilter(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = *(int *)(param_1 + 0x388);
  while( true ) {
    if (iVar2 == 0) {
      return;
    }
    if (iVar2 == param_2) break;
    iVar1 = iVar2;
    iVar2 = *(int *)(iVar2 + 0x24);
  }
  if (*(int *)(param_1 + 0x388) == iVar2) {
    *(undefined4 *)(param_1 + 0x388) = *(undefined4 *)(iVar2 + 0x24);
  }
  if (*(int *)(param_1 + 0x38c) == iVar2) {
    *(int *)(param_1 + 0x38c) = iVar1;
  }
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
  }
  ciDestroyFilter();
  return;
}

