/*
 * Program: Battlefield 1942
 * Function: FUN_0026d038
 * Entry: 0026d038
 * Naming: address-based
 */


void * FUN_0026d038(int param_1,void *param_2,undefined8 param_3)

{
  void *pvVar1;
  
  pvVar1 = (void *)_ArrayNth(param_1,param_3);
  pvVar1 = _memcpy(pvVar1,param_2,*(size_t *)(param_1 + 8));
  return pvVar1;
}


