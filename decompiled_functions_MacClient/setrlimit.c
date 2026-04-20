/*
 * Program: Battlefield 1942
 * Function: _setrlimit
 * Entry: 007abb6c
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _setrlimit(int param_1,rlimit *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007abb8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR_LAB_00950ca4)(param_1,param_2);
  return iVar1;
}


