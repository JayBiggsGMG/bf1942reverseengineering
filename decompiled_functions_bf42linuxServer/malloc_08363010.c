// Original: malloc
// Cleaned: malloc
// Address: 0x08363010


/* dice::ref2::Malloc::malloc(unsigned int) */

void * dice::ref2::Malloc::malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = ::malloc(__size);
  return pvVar1;
}

