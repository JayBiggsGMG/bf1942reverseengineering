/*
 * Program: Battlefield 1942
 * Function: _getcwd
 * Entry: 007afd18
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _getcwd(char *param_1,size_t param_2)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007afd38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR_LAB_009513f0)(param_1,param_2);
  return pcVar1;
}


