/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004701d8
 * Entry: 004074a0
 * Naming: address-based
 */


undefined4 thunk_FUN_004701d8(void)

{
  LSTATUS LVar1;
  BYTE BStack_90;
  char cStack_8f;
  char cStack_8e;
  char cStack_8d;
  DWORD DStack_10;
  HKEY pHStack_c;
  DWORD DStack_8;
  
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,
                        "SOFTWARE\\Electronic Arts\\EA Games\\Battlefield 1942\\ergc",0,1,&pHStack_c
                       );
  if (LVar1 == 0) {
    DStack_8 = 0x80;
    LVar1 = RegQueryValueExA(pHStack_c,"(Default)",(LPDWORD)0x0,&DStack_10,&BStack_90,&DStack_8);
    RegCloseKey(pHStack_c);
    if ((((LVar1 == 0) && (DStack_10 == 1)) && (3 < (int)DStack_8)) &&
       (((BStack_90 == '0' && (cStack_8f == '9')) && ((cStack_8e == '0' && (cStack_8d == '1')))))) {
      MessageBoxA((HWND)0x0,"CD-Key in use!","Loading error",0x10);
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
  }
  return 1;
}


