/*
 * Program: Battlefield 1942
 * Function: _malloc
 * Entry: 007abbfc
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * _malloc(size_t param_1)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007abc1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(*(code *)PTR_LAB_00950cb4)(param_1);
  return pvVar1;
}


