/*
 * Program: BF1942_r.exe
 * Function: FUN_004d1e92
 * Entry: 004d1e92
 * Naming: address-based
 */


void FUN_004d1e92(void)

{
  if (DAT_00c24f14 != (LPCRITICAL_SECTION)0x0) {
    LeaveCriticalSection(DAT_00c24f14);
  }
  return;
}


