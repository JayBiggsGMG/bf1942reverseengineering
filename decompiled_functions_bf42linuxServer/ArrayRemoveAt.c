// Original: ArrayRemoveAt
// Cleaned: ArrayRemoveAt
// Address: 0x08112B40


void ArrayRemoveAt(int *param_1,int param_2)

{
  size_t __n;
  void *__src;
  void *__dest;
  undefined4 in_ECX;
  int iVar1;
  
  iVar1 = *param_1;
  if (param_2 < iVar1 + -1) {
    __n = ((iVar1 - param_2) + -1) * param_1[2];
    __src = (void *)ArrayNth(param_1,param_2 + 1,__n,in_ECX);
    __dest = (void *)ArrayNth(param_1,param_2);
    memmove(__dest,__src,__n);
    iVar1 = *param_1;
  }
  *param_1 = iVar1 + -1;
  return;
}

