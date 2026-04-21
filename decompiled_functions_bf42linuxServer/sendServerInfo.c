// Original: sendServerInfo
// Cleaned: sendServerInfo
// Address: 0x0843D2F0


/* dice::ref2::io::NetServer::sendServerInfo() */

undefined4 __thiscall dice::ref2::io::NetServer::sendServerInfo(NetServer *this)

{
  int *piVar1;
  int iVar2;
  size_t __n;
  char cVar3;
  undefined4 uVar4;
  char *local_ac;
  undefined1 local_9c [2];
  byte local_9a;
  char local_94 [136];
  
  local_9a = local_9a & 0xf | 0xa0;
  local_9c[0] = 1;
  getName();
  __n = *(size_t *)(local_ac + -0xc);
  local_ac[__n] = std::string::_Rep::_S_terminal;
  strncpy(local_94,local_ac,__n);
  cVar3 = (**(code **)(**(int **)(this + 0x6c) + 4))(*(undefined4 *)(this + 0x6c),local_9c,0x88);
  if (cVar3 == '\0') {
    LOCK();
    piVar1 = (int *)(local_ac + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac + -0xc));
    }
    uVar4 = 6;
  }
  else {
    LOCK();
    piVar1 = (int *)(local_ac + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_ac + -0xc));
    }
    uVar4 = 0;
  }
  return uVar4;
}

