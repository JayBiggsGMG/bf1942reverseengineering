/*
 * Program: Battlefield 1942
 * Function: _raise
 * Entry: 007abcd4
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _raise(int param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007abcf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR_LAB_00950ccc)(param_1);
  return iVar1;
}


