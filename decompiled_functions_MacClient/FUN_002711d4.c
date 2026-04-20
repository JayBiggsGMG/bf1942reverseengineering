/*
 * Program: Battlefield 1942
 * Function: FUN_002711d4
 * Entry: 002711d4
 * Naming: address-based
 */


void * FUN_002711d4(int *param_1,void *param_2,size_t param_3,int *param_4)

{
  void *pvVar1;
  
  pvVar1 = _memcpy((void *)*param_1,param_2,param_3);
  *param_4 = *param_4 + param_3;
  *param_1 = *param_1 + param_3;
  return pvVar1;
}


