/*
 * Program: Battlefield 1942
 * Function: _inet_ntoa
 * Entry: 007af538
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * _inet_ntoa(in_addr param_1)

{
  char *pcVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007af558. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*(code *)PTR_LAB_00951310)(param_1.s_addr);
  return pcVar1;
}


