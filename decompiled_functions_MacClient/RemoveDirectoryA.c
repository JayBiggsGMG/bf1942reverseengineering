/*
 * Program: Battlefield 1942
 * Function: _RemoveDirectoryA
 * Entry: 000240f4
 * Naming: semantic
 */


undefined8 _RemoveDirectoryA(char *param_1)

{
  short sVar1;
  uchar local_f0 [8];
  FSRef aFStack_e8 [80];
  ushort local_98 [76];
  
  if (param_1 == (char *)0x0) {
    _SetLastError(3);
  }
  else {
    local_f0[0] = '\0';
    sVar1 = DOSPath2FSRef(param_1,aFStack_e8,local_f0);
    if (local_f0[0] == '\0') {
      _SetLastError(0x57);
      return 0;
    }
    if (((sVar1 == 0) && (sVar1 = _FSGetCatalogInfo(aFStack_e8,2,local_98,0,0,0), sVar1 == 0)) &&
       ((local_98[0] & 0x10) != 0)) {
      if ((local_98[0] & 1) != 0) {
        local_98[0] = local_98[0] & 0xfffe;
        _FSSetCatalogInfo(aFStack_e8,2,local_98);
      }
      sVar1 = _FSDeleteObject(aFStack_e8);
      if (sVar1 == 0) {
        _SetLastError(0);
        return 1;
      }
    }
    if (sVar1 == -0x2f) {
      _SetLastError(5);
    }
    else {
      _SetLastError(0x1f);
    }
  }
  return 0;
}


