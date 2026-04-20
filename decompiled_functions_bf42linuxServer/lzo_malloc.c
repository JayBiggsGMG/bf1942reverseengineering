// Original: lzo_malloc
// Cleaned: lzo::malloc
// Address: 0x080E1C30


void __regparm1 lzo_malloc(undefined4 param_1,undefined4 param_2)

{
  if (lzo_alloc_hook != (undefined *)0x0) {
    (*(code *)lzo_alloc_hook)(param_2,1,0,0,param_1,param_1);
  }
  return;
}

