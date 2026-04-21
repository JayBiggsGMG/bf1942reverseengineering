// Original: ArrayClear
// Cleaned: ArrayClear
// Address: 0x08112DA0


void ArrayClear(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = ArrayLength(param_1);
  iVar1 = iVar2;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    iVar2 = ArrayDeleteAt(param_1,iVar1,iVar2,iVar2);
  }
  return;
}

