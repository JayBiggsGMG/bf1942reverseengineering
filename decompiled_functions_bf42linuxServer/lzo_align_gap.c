// Original: __lzo_align_gap
// Cleaned: align::gap
// Address: 0x080E22D0


int __lzo_align_gap(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = __lzo_ptr_linear(param_1);
  return ((iVar1 + -1 + param_2) / param_2) * param_2 - iVar1;
}

