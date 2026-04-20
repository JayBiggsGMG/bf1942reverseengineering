/*
 * Program: Battlefield 1942
 * Function: _pthread_mutex_unlock
 * Entry: 007abb24
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_mutex_unlock(pthread_mutex_t *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007abb44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR_LAB_00950c9c)(param_1);
  return iVar1;
}


