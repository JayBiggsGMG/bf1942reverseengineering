// Original: ~SocketManager
// Cleaned: SocketManager
// Address: 0x084458C0


/* dice::network::SocketManager::~SocketManager() */

void __thiscall dice::network::SocketManager::~SocketManager(SocketManager *this)

{
  *(undefined ***)this = &PTR_init_086f9f08;
  close((int)this);
  operator_delete(this);
  return;
}

