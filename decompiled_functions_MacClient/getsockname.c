/*
 * Program: Battlefield 1942
 * Function: _getsockname
 * Entry: 007afa24
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _getsockname(int param_1,sockaddr *param_2,socklen_t *param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007afa44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR_LAB_0095139c)(param_1,param_2,param_3);
  return iVar1;
}


