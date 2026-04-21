// Original: ArrayInsertAt
// Cleaned: ArrayInsertAt
// Address: 0x08112A70


void __regparm3
ArrayInsertAt(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
             undefined4 param_5,int param_6)

{
  size_t __n;
  void *__src;
  void *__dest;
  undefined4 extraout_ECX;
  int iVar1;
  
  iVar1 = *param_4;
  if (iVar1 == param_4[1]) {
    ArrayGrow(param_4);
    iVar1 = *param_4;
    param_3 = extraout_ECX;
  }
  *param_4 = iVar1 + 1;
  if (param_6 < iVar1) {
    __n = (((iVar1 + 1) - param_6) + -1) * param_4[2];
    __src = (void *)ArrayNth(param_4,param_6,__n,param_3);
    __dest = (void *)ArrayNth(param_4,param_6 + 1);
    memmove(__dest,__src,__n);
  }
  SetElement();
  return;
}

