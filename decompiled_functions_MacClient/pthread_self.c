/*
 * Program: Battlefield 1942
 * Function: _pthread_self
 * Entry: 007abab8
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t _pthread_self(void)

{
  pthread_t p_Var1;
  
                    /* WARNING: Could not recover jumptable at 0x007abad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  p_Var1 = (pthread_t)(*(code *)PTR_LAB_00950c90)();
  return p_Var1;
}


