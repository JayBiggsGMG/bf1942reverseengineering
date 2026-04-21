/*
 * Program: Battlefield 1942
 * Function: dice::network::SocketManager::~SocketManager
 * Entry: 00273700
 * Naming: semantic
 */


/* dice::network::SocketManager::~SocketManager() */

void __thiscall dice::network::SocketManager::~SocketManager(SocketManager *this)

{
  *(undefined ***)this = &PTR_init_00919ec4;
  (**(code **)(*(int *)this + 4))();
  operator_delete(this);
  return;
}


