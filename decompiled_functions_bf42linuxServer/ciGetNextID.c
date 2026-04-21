// Original: ciGetNextID
// Cleaned: ciGetNextID
// Address: 0x08105B90


int ciGetNextID(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x390);
  if (iVar1 == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x390) = 1;
  }
  else {
    *(int *)(param_1 + 0x390) = iVar1 + 1;
  }
  return iVar1;
}

