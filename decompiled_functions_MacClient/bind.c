/*
 * Program: Battlefield 1942
 * Function: _bind
 * Entry: 007ae9d4
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _bind(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007ae9f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR_LAB_009511cc)(param_1,param_2,param_3);
  return iVar1;
}


