/*
 * Program: Battlefield 1942
 * Function: _select
 * Entry: 007af514
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _select(int param_1,fd_set *param_2,fd_set *param_3,fd_set *param_4,timeval *param_5)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007af534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR_LAB_0095130c)(param_1,param_2,param_3,param_4,param_5);
  return iVar1;
}


