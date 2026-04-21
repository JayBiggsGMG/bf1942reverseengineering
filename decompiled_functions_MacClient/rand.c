/*
 * Program: Battlefield 1942
 * Function: _rand
 * Entry: 00798b3c
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int _rand(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = ___msl_GetThreadLocalData();
  iVar1 = *(int *)(iVar1 + 8);
  iVar2 = ___msl_GetThreadLocalData();
  *(char **)(iVar2 + 8) =
       "/System/Library/Frameworks/CoreServices.framework/Versions/A/Frameworks/SearchKit.framework/Versions/A/SearchKit"
       + iVar1 * 0x41c64e6d + 1;
  iVar1 = ___msl_GetThreadLocalData();
  return *(uint *)(iVar1 + 8) >> 0x10 & 0x7fff;
}


