/*
 * Program: Battlefield 1942
 * Function: FUN_00271174
 * Entry: 00271174
 * Naming: address-based
 */


void * FUN_00271174(int *param_1,undefined4 param_2,int *param_3)

{
  void *pvVar1;
  undefined4 uStack0000001c;
  
  uStack0000001c = param_2;
  pvVar1 = _memcpy((void *)*param_1,&stack0x0000001c,4);
  *param_3 = *param_3 + 4;
  *param_1 = *param_1 + 4;
  return pvVar1;
}


