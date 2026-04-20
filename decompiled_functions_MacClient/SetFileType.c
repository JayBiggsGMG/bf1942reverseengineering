/*
 * Program: Battlefield 1942
 * Function: SetFileType
 * Entry: 00008fbc
 * Naming: semantic
 */


/* SetFileType(FSRef const*, unsigned long, unsigned long) */

void SetFileType(FSRef *param_1,ulong param_2,ulong param_3)

{
  short sVar1;
  undefined1 auStack_a0 [72];
  ulong local_58;
  ulong local_54;
  
  sVar1 = _FSGetCatalogInfo(param_1,0x800,auStack_a0,0,0,0);
  if (sVar1 == 0) {
    local_58 = param_3;
    local_54 = param_2;
    _FSSetCatalogInfo(param_1,0x800,auStack_a0);
  }
  return;
}


