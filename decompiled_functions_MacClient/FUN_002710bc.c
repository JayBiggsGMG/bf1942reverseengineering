/*
 * Program: Battlefield 1942
 * Function: FUN_002710bc
 * Entry: 002710bc
 * Naming: address-based
 */


void * FUN_002710bc(int *param_1,char *param_2,int *param_3)

{
  size_t sVar1;
  void *pvVar2;
  
  if (param_2 == (char *)0x0) {
    param_2 = "";
  }
  sVar1 = _strlen(param_2);
  sVar1 = sVar1 + 1;
  pvVar2 = _memcpy((void *)*param_1,param_2,sVar1);
  *param_3 = *param_3 + sVar1;
  *param_1 = *param_1 + sVar1;
  return pvVar2;
}


