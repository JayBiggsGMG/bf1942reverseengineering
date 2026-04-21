// Original: lzo_alloc
// Cleaned: lzo
// Address: 0x080E1BE0


void * lzo_alloc(uint param_1,uint param_2)

{
  uint __size;
  void *pvVar1;
  
  pvVar1 = (void *)0x0;
  __size = param_1 * param_2;
  if ((((param_1 == 0) || (param_2 == 0)) || (__size < param_1)) || (__size < param_2)) {
    pvVar1 = (void *)0x0;
  }
  else if (__size != 0xffffffff) {
    pvVar1 = malloc(__size);
  }
  return pvVar1;
}

