/*
 * Program: BF1942_r.exe
 * Function: FUN_004d1e81
 * Entry: 004d1e81
 * Naming: address-based
 */


void FUN_004d1e81(void)

{
  if (DAT_00c24f14 != (LPCRITICAL_SECTION)0x0) {
    EnterCriticalSection(DAT_00c24f14);
  }
  return;
}


