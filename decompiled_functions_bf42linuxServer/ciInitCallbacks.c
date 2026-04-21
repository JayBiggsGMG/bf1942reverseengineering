// Original: ciInitCallbacks
// Cleaned: ciInitCallbacks
// Address: 0x08102E70


bool ciInitCallbacks(int param_1)

{
  int iVar1;
  
  iVar1 = ArrayNew(0x18,0x80,ciCallbacksArrayElementFreeFn);
  *(int *)(param_1 + 0x394) = iVar1;
  return iVar1 != 0;
}

