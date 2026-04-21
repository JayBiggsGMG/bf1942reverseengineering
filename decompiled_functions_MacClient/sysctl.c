/*
 * Program: Battlefield 1942
 * Function: _sysctl
 * Entry: 007abd64
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _sysctl(int *param_1,u_int param_2,void *param_3,size_t *param_4,void *param_5,size_t param_6)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007abd84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR_LAB_00950cdc)(param_1,param_2,param_3,param_4,param_5,param_6);
  return iVar1;
}


