/*
 * Program: Battlefield 1942
 * Function: _write
 * Entry: 007ae674
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t _write(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007ae694. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = (*(code *)PTR_LAB_0095116c)(param_1,param_2,param_3);
  return sVar1;
}


