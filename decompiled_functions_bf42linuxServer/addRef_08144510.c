// Original: addRef
// Cleaned: addRef
// Address: 0x08144510


/* dice::bf::GameServer::addRef() */

void __thiscall dice::bf::GameServer::addRef(GameServer *this)

{
  *(int *)(this + 0xfc) = *(int *)(this + 0xfc) + 1;
  return;
}

