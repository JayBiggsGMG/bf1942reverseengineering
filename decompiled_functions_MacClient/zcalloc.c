/*
 * Program: Battlefield 1942
 * Function: _zcalloc
 * Entry: 00365ed8
 * Naming: semantic
 */


void * _zcalloc(undefined8 param_1,size_t param_2,size_t param_3)

{
  void *pvVar1;
  
  pvVar1 = _calloc(param_2,param_3);
  return pvVar1;
}


