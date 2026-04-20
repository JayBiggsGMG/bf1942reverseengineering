/*
 * Program: Battlefield 1942
 * Function: _recv
 * Entry: 007ae8fc
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t _recv(int param_1,void *param_2,size_t param_3,int param_4)

{
  ssize_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007ae91c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR_LAB_009511b4)(param_1,param_2,param_3,param_4);
  return sVar1;
}


