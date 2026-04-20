/*
 * Program: BF1942_r.exe
 * Function: FUN_006a2b30
 * Entry: 006a2b30
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006a2b30(void)

{
  int *piVar1;
  _MEMORYSTATUS local_24;
  
  GlobalMemoryStatus(&local_24);
  _DAT_00c74690 = local_24.dwTotalPhys;
  _DAT_00c7469c = local_24.dwTotalPhys - local_24.dwAvailPhys;
  _DAT_00c746a0 = (local_24.dwTotalPhys - local_24.dwAvailPhys) - _DAT_00c74694;
  _DAT_00c74698 = local_24.dwAvailPhys;
  piVar1 = &DAT_00c746a4;
  do {
    _DAT_00c746a0 = _DAT_00c746a0 - *piVar1;
    piVar1 = piVar1 + 1;
  } while ((int)piVar1 < 0xc746b4);
  _DAT_00c746dc = DAT_00c746d4 * 0x18;
  _DAT_00c746e0 = DAT_00c746d4 * 0x18;
  return &DAT_00c74690;
}


