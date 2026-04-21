// Original: release
// Cleaned: release
// Address: 0x0843F2C0


/* dice::ref2::io::NetServer::release() */

int __thiscall dice::ref2::io::NetServer::release(NetServer *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (NetServer *)0x0)) {
    (**(code **)(*(int *)this + 0xa0))(this);
  }
  return iVar1;
}

