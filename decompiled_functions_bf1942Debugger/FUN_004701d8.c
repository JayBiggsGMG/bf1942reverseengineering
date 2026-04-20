/*
 * Program: BF1942_r.exe
 * Function: FUN_004701d8
 * Entry: 004701d8
 * Naming: address-based
 */


undefined4 FUN_004701d8(void)

{
  LSTATUS LVar1;
  BYTE local_90;
  char local_8f;
  char local_8e;
  char local_8d;
  DWORD local_10;
  HKEY local_c;
  DWORD local_8;
  
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,
                        "SOFTWARE\\Electronic Arts\\EA Games\\Battlefield 1942\\ergc",0,1,&local_c);
  if (LVar1 == 0) {
    local_8 = 0x80;
    LVar1 = RegQueryValueExA(local_c,"(Default)",(LPDWORD)0x0,&local_10,&local_90,&local_8);
    RegCloseKey(local_c);
    if ((((LVar1 == 0) && (local_10 == 1)) && (3 < (int)local_8)) &&
       (((local_90 == '0' && (local_8f == '9')) && ((local_8e == '0' && (local_8d == '1')))))) {
      MessageBoxA((HWND)0x0,"CD-Key in use!","Loading error",0x10);
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
  }
  return 1;
}


