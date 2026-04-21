// Original: ciCheckFiltersForID
// Cleaned: ciCheckFiltersForID
// Address: 0x08105BC0


undefined4 ciCheckFiltersForID(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x388);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x20) == param_2) break;
    iVar1 = *(int *)(iVar1 + 0x24);
  }
  return 1;
}

