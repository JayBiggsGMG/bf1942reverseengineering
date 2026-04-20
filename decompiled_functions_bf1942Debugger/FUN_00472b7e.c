/*
 * Program: BF1942_r.exe
 * Function: FUN_00472b7e
 * Entry: 00472b7e
 * Naming: address-based
 */


void FUN_00472b7e(void)

{
  HKEY in_ECX;
  uint local_c;
  HKEY local_8;
  
  local_c = (uint)(in_ECX != (HKEY)0x0);
  local_8 = in_ECX;
  RegCreateKeyA((HKEY)0x80000001,"SOFTWARE\\Battlefield 1942",&local_8);
  RegSetValueExA(local_8,"PatchAvailable",0,4,(BYTE *)&local_c,4);
  RegCloseKey(local_8);
  return;
}


