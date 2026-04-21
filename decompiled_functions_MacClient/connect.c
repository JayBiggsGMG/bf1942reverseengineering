/*
 * Program: Battlefield 1942
 * Function: _connect
 * Entry: 007af580
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _connect(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007af5a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR_LAB_00951318)(param_1,param_2,param_3);
  return iVar1;
}


