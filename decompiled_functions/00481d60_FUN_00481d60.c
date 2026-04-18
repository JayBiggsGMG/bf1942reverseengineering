// Function: FUN_00481d60
// Address: 00481d60


void FUN_00481d60(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  lpCriticalSection = malloc(0x18);
  if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
    DAT_0097a0c4 = lpCriticalSection;
    return;
  }
  InitializeCriticalSection(lpCriticalSection);
  DAT_0097a0c4 = lpCriticalSection;
  return;
}


