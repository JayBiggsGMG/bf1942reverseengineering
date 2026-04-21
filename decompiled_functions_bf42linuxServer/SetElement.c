// Original: SetElement
// Cleaned: SetElement
// Address: 0x08112930


void __regparm1 SetElement(undefined4 param_1,int param_2,void *param_3,undefined4 param_4)

{
  void *__dest;
  
  __dest = (void *)ArrayNth(param_2,param_4,param_1,param_1);
  memcpy(__dest,param_3,*(size_t *)(param_2 + 8));
  return;
}

