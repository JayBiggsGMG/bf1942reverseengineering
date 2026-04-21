/*
 * Program: Battlefield 1942
 * Function: _GetUserDefaultLCID
 * Entry: 00027aec
 * Naming: semantic
 */


undefined8 _GetUserDefaultLCID(void)

{
  int iVar1;
  
  iVar1 = ASL::GetCurrentLanguage();
  if (iVar1 == 2) {
    return 0x409;
  }
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      return 0x400;
    }
    if (-1 < iVar1) {
      return 0x409;
    }
  }
  else {
    if (iVar1 == 4) {
      return 0x409;
    }
    if (iVar1 < 4) {
      return 0x409;
    }
  }
  return 0x400;
}


