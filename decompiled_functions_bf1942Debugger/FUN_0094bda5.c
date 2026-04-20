/*
 * Program: BF1942_r.exe
 * Function: FUN_0094bda5
 * Entry: 0094bda5
 * Naming: address-based
 */


void * FUN_0094bda5(int param_1,size_t param_2)

{
  void *pvVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    pvVar1 = malloc(param_2);
    if (pvVar1 == (void *)0x0) {
      FUN_0093b6e2(param_1,"Out of Memory");
    }
    return pvVar1;
  }
  return (void *)0x0;
}


