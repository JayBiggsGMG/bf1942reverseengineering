/*
 * Program: Battlefield 1942
 * Function: _realloc
 * Entry: 007af4f0
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _realloc(void *param_1,size_t param_2)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007af510. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR_LAB_00951308)(param_1,param_2);
  return pvVar1;
}


