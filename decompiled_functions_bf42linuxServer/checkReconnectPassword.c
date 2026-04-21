// Original: checkReconnectPassword
// Cleaned: checkReconnectPassword
// Address: 0x0843D7C0


/* dice::ref2::io::NetServer::checkReconnectPassword(char*) */

undefined4 __thiscall
dice::ref2::io::NetServer::checkReconnectPassword(NetServer *this,char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = std::string::compare((char *)(this + 0x90));
  if (iVar1 != 0) {
    iVar2 = 0;
    iVar1 = *(int *)(this + 0x90);
    do {
      if (-1 < *(int *)(iVar1 + -4)) {
        std::string::_M_leak_hard();
        iVar1 = *(int *)(this + 0x90);
      }
      if (param_1[iVar2] != *(char *)(iVar2 + iVar1)) {
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
  }
  return 1;
}

