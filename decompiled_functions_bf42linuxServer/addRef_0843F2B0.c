// Original: addRef
// Cleaned: addRef
// Address: 0x0843F2B0


/* dice::ref2::io::NetServer::addRef() */

void __thiscall dice::ref2::io::NetServer::addRef(NetServer *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + 1;
  return;
}

