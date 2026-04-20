/*
 * Program: Battlefield 1942
 * Function: _pthread_getspecific
 * Entry: 007ac73c
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _pthread_getspecific(pthread_key_t param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007ac75c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR_LAB_00950df4)(param_1);
  return pvVar1;
}


