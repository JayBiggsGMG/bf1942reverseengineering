/*
 * Program: Battlefield 1942
 * Function: _lzo_memcmp
 * Entry: 00390098
 * Naming: semantic
 */


int _lzo_memcmp(void *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
  iVar1 = _memcmp(param_1,param_2,param_3);
  return iVar1;
}


