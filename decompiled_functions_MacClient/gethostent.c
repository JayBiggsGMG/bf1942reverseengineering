/*
 * Program: Battlefield 1942
 * Function: _gethostent
 * Entry: 007ae968
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

hostent * _gethostent(void)

{
  hostent *phVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007ae988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  phVar1 = (hostent *)(*(code *)PTR_LAB_009511c0)();
  return phVar1;
}


