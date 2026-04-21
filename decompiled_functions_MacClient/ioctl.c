/*
 * Program: Battlefield 1942
 * Function: _ioctl
 * Entry: 007ae98c
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _ioctl(int param_1,ulong param_2,...)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007ae9ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR_LAB_009511c4)(param_1,param_2);
  return iVar1;
}


