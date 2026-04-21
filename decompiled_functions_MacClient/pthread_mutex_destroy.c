/*
 * Program: Battlefield 1942
 * Function: _pthread_mutex_destroy
 * Entry: 007abd1c
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_mutex_destroy(pthread_mutex_t *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007abd3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR_LAB_00950cd4)(param_1);
  return iVar1;
}


