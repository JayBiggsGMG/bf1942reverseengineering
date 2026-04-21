/*
 * Program: Battlefield 1942
 * Function: _shutdown
 * Entry: 007af16c
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _shutdown(int param_1,int param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007af18c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR_LAB_009512a4)(param_1,param_2);
  return iVar1;
}


