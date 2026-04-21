/*
 * Program: Battlefield 1942
 * Function: _inet_addr
 * Entry: 007ae944
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

in_addr_t _inet_addr(char *param_1)

{
  in_addr_t iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007ae964. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)PTR_LAB_009511bc)(param_1);
  return iVar1;
}


