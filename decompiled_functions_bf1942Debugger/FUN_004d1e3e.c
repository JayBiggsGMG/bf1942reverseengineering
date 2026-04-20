/*
 * Program: BF1942_r.exe
 * Function: FUN_004d1e3e
 * Entry: 004d1e3e
 * Naming: address-based
 */


void FUN_004d1e3e(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  lpCriticalSection = malloc(0x18);
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    InitializeCriticalSection(lpCriticalSection);
  }
  DAT_00c24f14 = lpCriticalSection;
  return;
}


