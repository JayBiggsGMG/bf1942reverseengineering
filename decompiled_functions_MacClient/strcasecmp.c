/*
 * Program: Battlefield 1942
 * Function: _strcasecmp
 * Entry: 007ae62c
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _strcasecmp(char *param_1,char *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007ae64c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR_LAB_00951164)(param_1,param_2);
  return iVar1;
}


