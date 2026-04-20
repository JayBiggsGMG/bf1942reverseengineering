/*
 * Program: BF1942_r.exe
 * Function: FUN_004914b2
 * Entry: 004914b2
 * Naming: address-based
 */


bool FUN_004914b2(void)

{
  if (DAT_00c1dbd0 != 0) {
    timeKillEvent(DAT_00c1dbd0);
  }
  DAT_00c1dbd0 = timeSetEvent((UINT)(1000 / (longlong)*(int *)(DAT_00c1c248 + 8)),5,DAT_00c1dbcc,0,
                              0x21);
  return DAT_00c1dbd0 != 0;
}


