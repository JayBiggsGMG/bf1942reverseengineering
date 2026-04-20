/*
 * Program: BF1942_r.exe
 * Function: FUN_004972a0
 * Entry: 004972a0
 * Naming: address-based
 */


undefined4 FUN_004972a0(void)

{
  LPCSTR lpFile;
  
  if (*(uint *)(DAT_00c1c248 + 0xc0) < 0x10) {
    lpFile = (LPCSTR)(DAT_00c1c248 + 0xac);
  }
  else {
    lpFile = *(LPCSTR *)(DAT_00c1c248 + 0xac);
  }
  ShellExecuteA((HWND)0x0,"open",lpFile,(LPCSTR)0x0,(LPCSTR)0x0,1);
  Sleep(1000);
  thunk_FUN_00496b2b();
  return 1;
}


