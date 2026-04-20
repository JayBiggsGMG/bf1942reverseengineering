/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00472bd8
 * Entry: 0040531c
 * Naming: address-based
 */


bool thunk_FUN_00472bd8(HKEY param_1,LPCSTR param_2,LPBYTE param_3,LPDWORD param_4)

{
  LSTATUS LVar1;
  bool bVar2;
  DWORD DStack_8;
  
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,(LPCSTR)param_1,0,0x20019,&param_1);
  if (LVar1 == 0) {
    DStack_8 = 1;
    LVar1 = RegQueryValueExA(param_1,param_2,(LPDWORD)0x0,&DStack_8,param_3,param_4);
    RegCloseKey(param_1);
    bVar2 = LVar1 == 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


