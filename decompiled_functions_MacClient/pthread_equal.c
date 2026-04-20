/*
 * Program: Battlefield 1942
 * Function: _pthread_equal
 * Entry: 007abadc
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _pthread_equal(pthread_t param_1,pthread_t param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007abafc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR_LAB_00950c94)(param_1,param_2);
  return iVar1;
}


