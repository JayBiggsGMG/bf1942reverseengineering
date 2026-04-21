/*
 * Program: Battlefield 1942
 * Function: _GSIAvailableCheckThink
 * Entry: 0026eb78
 * Naming: semantic
 */


undefined4 _GSIAvailableCheckThink(void)

{
  int iVar1;
  ssize_t sVar2;
  uint uVar3;
  undefined4 uVar4;
  socklen_t local_70;
  uint local_6c;
  sockaddr sStack_68;
  undefined1 auStack_58 [88];
  
  local_70 = 0x10;
  if (DAT_009bb778 == -1) {
    ___GSIACResult = 1;
    uVar4 = 1;
  }
  else {
    iVar1 = _CanReceiveOnSocket();
    if (iVar1 != 0) {
      sVar2 = _recvfrom(DAT_009bb778,auStack_58,0x40,0,&sStack_68,&local_70);
      iVar1 = FUN_0026ea78(auStack_58,sVar2,&sStack_68,&local_6c);
      if (iVar1 == 0) {
        _closesocket(DAT_009bb778);
        if ((local_6c & 1) != 0) {
          ___GSIACResult = 2;
          return 2;
        }
        if ((local_6c & 2) == 0) {
          ___GSIACResult = 1;
          return 1;
        }
        ___GSIACResult = 3;
        return 3;
      }
    }
    uVar3 = _current_time();
    if (DAT_009bb7d0 + 2000U < uVar3) {
      if (DAT_009bb7d4 == 1) {
        _closesocket(DAT_009bb778);
        ___GSIACResult = 1;
        return 1;
      }
      FUN_0026e8dc();
      DAT_009bb7d4 = DAT_009bb7d4 + 1;
    }
    uVar4 = 0;
  }
  return uVar4;
}


