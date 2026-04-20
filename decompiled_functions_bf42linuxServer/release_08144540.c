// Original: release
// Cleaned: release
// Address: 0x08144540


/* dice::bf::GameServer::release() */

int __thiscall dice::bf::GameServer::release(GameServer *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xfc) + -1;
  *(int *)(this + 0xfc) = iVar1;
  if ((iVar1 == 0) && (this != (GameServer *)0x0)) {
    (**(code **)(*(int *)this + 0x134))(this);
  }
  return iVar1;
}

