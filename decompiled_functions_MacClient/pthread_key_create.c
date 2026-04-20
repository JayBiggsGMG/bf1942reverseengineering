/*
 * Program: Battlefield 1942
 * Function: _pthread_key_create
 * Entry: 007ac760
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_key_create(pthread_key_t *param_1,void *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007ac780. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR_LAB_00950df8)(param_1,param_2);
  return iVar1;
}


