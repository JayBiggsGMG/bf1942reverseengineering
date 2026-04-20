/*
 * Program: Battlefield 1942
 * Function: _pthread_mutex_lock
 * Entry: 007abb00
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_mutex_lock(pthread_mutex_t *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007abb20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR_LAB_00950c98)(param_1);
  return iVar1;
}


