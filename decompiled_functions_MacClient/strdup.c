/*
 * Program: Battlefield 1942
 * Function: _strdup
 * Entry: 007afea4
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _strdup(char *param_1)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007afec4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR_LAB_0095141c)(param_1);
  return pcVar1;
}


