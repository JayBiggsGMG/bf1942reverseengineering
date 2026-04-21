// Function: FUN_00441d80
// Address: 00441d80


undefined4 FUN_00441d80(void)

{
  LSTATUS LVar1;
  DWORD local_8c;
  HKEY local_88;
  DWORD local_84;
  BYTE local_80;
  char local_7f;
  char local_7e;
  char local_7d;
  
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,
                        "SOFTWARE\\Electronic Arts\\EA Games\\Battlefield 1942\\ergc",0,1,&local_88)
  ;
  if (LVar1 == 0) {
    local_8c = 0x80;
    LVar1 = RegQueryValueExA(local_88,"(Default)",(LPDWORD)0x0,&local_84,&local_80,&local_8c);
    RegCloseKey(local_88);
    if ((((LVar1 == 0) && (local_84 == 1)) && (3 < (int)local_8c)) &&
       (((local_80 == '0' && (local_7f == '9')) && ((local_7e == '0' && (local_7d == '1')))))) {
      MessageBoxA((HWND)0x0,"CD-Key in use!","Loading error",0x10);
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
  }
  return 1;
}


