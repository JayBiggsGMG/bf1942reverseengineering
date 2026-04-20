/*
 * Program: Battlefield 1942
 * Function: _gethostbyname
 * Entry: 007af55c
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

hostent * _gethostbyname(char *param_1)

{
  hostent *phVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007af57c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  phVar1 = (hostent *)(*(code *)PTR_LAB_00951314)(param_1);
  return phVar1;
}


