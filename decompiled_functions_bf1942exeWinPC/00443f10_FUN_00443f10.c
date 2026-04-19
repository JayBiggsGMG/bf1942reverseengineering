// Function: FUN_00443f10
// Address: 00443f10


bool FUN_00443f10(HKEY param_1,LPCSTR param_2,LPBYTE param_3,LPDWORD param_4)

{
  LSTATUS LVar1;
  DWORD local_4;
  
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,(LPCSTR)param_1,0,0x20019,&param_1);
  if (LVar1 == 0) {
    local_4 = 1;
    LVar1 = RegQueryValueExA(param_1,param_2,(LPDWORD)0x0,&local_4,param_3,param_4);
    RegCloseKey(param_1);
    return LVar1 == 0;
  }
  return false;
}


