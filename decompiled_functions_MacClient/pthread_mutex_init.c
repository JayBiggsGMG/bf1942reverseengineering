/*
 * Program: Battlefield 1942
 * Function: _pthread_mutex_init
 * Entry: 007ae728
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_mutex_init(pthread_mutex_t *param_1,pthread_mutexattr_t *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007ae748. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR_LAB_00951180)(param_1,param_2);
  return iVar1;
}


