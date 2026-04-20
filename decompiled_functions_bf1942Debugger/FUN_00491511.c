/*
 * Program: BF1942_r.exe
 * Function: FUN_00491511
 * Entry: 00491511
 * Naming: address-based
 */


undefined4 FUN_00491511(void)

{
  char cVar1;
  
  DAT_00c1dbcc = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  ResetEvent(DAT_00c1dbcc);
  cVar1 = thunk_FUN_004914b2();
  if (cVar1 != '\0') {
    while( true ) {
      WaitForSingleObject(DAT_00c1dbcc,0xffffffff);
      ResetEvent(DAT_00c1dbcc);
      if (DAT_00c1dbc8 != '\0') break;
      FUN_0090f079();
    }
    if (DAT_00c1dbd0 != 0) {
      timeKillEvent(DAT_00c1dbd0);
    }
    CloseHandle(DAT_00c1dbcc);
  }
  return 0;
}


