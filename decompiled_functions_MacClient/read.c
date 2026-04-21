/*
 * Program: Battlefield 1942
 * Function: _read
 * Entry: 007ae650
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t _read(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007ae670. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR_LAB_00951168)(param_1,param_2,param_3);
  return sVar1;
}


