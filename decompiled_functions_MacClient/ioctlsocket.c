/*
 * Program: Battlefield 1942
 * Function: _ioctlsocket
 * Entry: 00028210
 * Naming: semantic
 */


int _ioctlsocket(int param_1,ulong param_2)

{
  int iVar1;
  
  if ((param_2 == 0x4004667f) || (param_2 == 0x8004667e)) {
    iVar1 = _ioctl(param_1,param_2);
    if (iVar1 != 0) {
      _WSASetLastError(*(undefined4 *)PTR_DAT_00951754);
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


