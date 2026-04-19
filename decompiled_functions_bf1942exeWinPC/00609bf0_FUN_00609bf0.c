// Function: FUN_00609bf0
// Address: 00609bf0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00609bf0(void)

{
  _MEMORYSTATUS local_20;
  
  GlobalMemoryStatus(&local_20);
  _DAT_009c95a8 = local_20.dwTotalPhys;
  _DAT_009c95b4 = local_20.dwTotalPhys - local_20.dwAvailPhys;
  _DAT_009c95b0 = local_20.dwAvailPhys;
  _DAT_009c95b8 =
       (((((local_20.dwTotalPhys - local_20.dwAvailPhys) - DAT_009c95ac) - DAT_009c95bc) -
        DAT_009c95c0) - DAT_009c95c4) - DAT_009c95c8;
  DAT_009c95f4 = DAT_009c95ec * 0x18;
  DAT_009c95f8 = DAT_009c95ec * 0x18;
  return &DAT_009c95a8;
}


