/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::sendServerInfo
 * Entry: 0027b10c
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::sendServerInfo() */

undefined8 __thiscall dice::ref2::io::NetServer::sendServerInfo(NetServer *this)

{
  char cVar2;
  undefined8 uVar1;
  string local_b0;
  char acStack_af [3];
  size_t local_ac;
  char *local_a8;
  undefined1 local_a0;
  undefined2 local_9f;
  uint local_9d;
  char acStack_98 [152];
  
  local_9f = local_9f & 0xfff | 0xa000;
  local_a0 = 1;
  getName();
  if ((ulonglong)(LZCOUNT((uint)((byte)local_b0 >> 7)) << 0x20) >> 0x25 != 0) {
    local_ac = (byte)local_b0 & 0x7f;
    local_a8 = acStack_af;
  }
  _strncpy(acStack_98,local_a8,local_ac);
  local_9f = CONCAT11((undefined1)local_9f,local_9f._0_1_);
  local_9d = local_9d << 0x18 | (local_9d >> 8 & 0xff) << 0x10 | (local_9d >> 0x10 & 0xff) << 8 |
             local_9d >> 0x18;
  cVar2 = (**(code **)(**(int **)(this + 0x6c) + 4))(*(int **)(this + 0x6c),&local_a0,0x88);
  if (cVar2 == '\0') {
    std::string::~string(&local_b0);
    uVar1 = 6;
  }
  else {
    std::string::~string(&local_b0);
    uVar1 = 0;
  }
  return uVar1;
}


