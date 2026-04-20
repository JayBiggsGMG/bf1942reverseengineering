/*
 * Program: Battlefield 1942
 * Function: _getsectbynamefromheader
 * Entry: 007abdf4
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

section * _getsectbynamefromheader(mach_header *mhp,char *segname,char *sectname)

{
  section *psVar1;
  
                    /* WARNING: Could not recover jumptable at 0x007abe14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  psVar1 = (section *)(*(code *)PTR_LAB_00950cec)(mhp,segname,sectname);
  return psVar1;
}


