/*
 * Program: Battlefield 1942
 * Function: _gethostname
 * Entry: 007ae890
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _gethostname(char *param_1,size_t param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007ae8b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR_LAB_009511a8)(param_1,param_2);
  return iVar1;
}


