/*
 * Program: Battlefield 1942
 * Function: _calloc
 * Entry: 007abe18
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _calloc(size_t param_1,size_t param_2)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007abe38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR_LAB_00950cf0)(param_1,param_2);
  return pvVar1;
}


