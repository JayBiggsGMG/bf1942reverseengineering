/*
 * Program: Battlefield 1942
 * Function: _getrlimit
 * Entry: 007abb48
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _getrlimit(int param_1,rlimit *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007abb68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR_LAB_00950ca0)(param_1,param_2);
  return iVar1;
}


