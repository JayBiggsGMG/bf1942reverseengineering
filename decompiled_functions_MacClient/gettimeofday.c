/*
 * Program: Battlefield 1942
 * Function: _gettimeofday
 * Entry: 007ae698
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _gettimeofday(timeval *param_1,void *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007ae6b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR_LAB_00951170)(param_1,param_2);
  return iVar1;
}


