/*
 * Program: Battlefield 1942
 * Function: _pthread_mutex_trylock
 * Entry: 007aba94
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_mutex_trylock(pthread_mutex_t *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007abab4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR_LAB_00950c8c)(param_1);
  return iVar1;
}


