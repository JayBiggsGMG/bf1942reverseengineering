/*
 * Program: BF1942_r.exe
 * Function: FUN_004c79e5
 * Entry: 004c79e5
 * Naming: address-based
 */


undefined * FUN_004c79e5(void)

{
  LSTATUS LVar1;
  LSTATUS LVar2;
  size_t sVar3;
  DWORD local_14 [3];
  HKEY local_8;
  
  local_14[1] = 1;
  local_14[2] = 0x104;
  LVar1 = RegOpenKeyExA((HKEY)0x80000001,"Software\\GameSpy\\GameSpy 3D\\Registration",0,0xf003f,
                        &local_8);
  LVar2 = RegQueryValueExA(local_8,"Crypt",(LPDWORD)0x0,local_14 + 1,&DAT_00c22b28,local_14 + 2);
  if (LVar2 == 0) {
    sVar3 = strlen(&DAT_00c22b28);
    if (sVar3 == 0x13) goto LAB_004c7a92;
  }
  FUN_004c7948();
  if (LVar1 != 0) {
    RegCreateKeyExA((HKEY)0x80000001,"Software\\GameSpy\\GameSpy 3D\\Registration",0,(LPSTR)0x0,0,
                    0xf003f,(LPSECURITY_ATTRIBUTES)0x0,&local_8,local_14);
  }
  sVar3 = strlen(&DAT_00c22b28);
  RegSetValueExA(local_8,"Crypt",0,1,&DAT_00c22b28,sVar3 + 1);
LAB_004c7a92:
  RegCloseKey(local_8);
  memmove(&DAT_00c22b2c,&DAT_00c22b2d,4);
  memmove(&DAT_00c22b30,&DAT_00c22b32,4);
  memmove(&DAT_00c22b34,&DAT_00c22b37,4);
  DAT_00c22b38 = 0;
  return &DAT_00c22b28;
}


