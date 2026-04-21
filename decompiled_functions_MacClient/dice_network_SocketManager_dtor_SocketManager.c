/*
 * Program: Battlefield 1942
 * Function: dice::network::SocketManager::~SocketManager
 * Entry: 002736c0
 * Naming: semantic
 */


/* dice::network::SocketManager::~SocketManager() */

void __thiscall dice::network::SocketManager::~SocketManager(SocketManager *this)

{
  *(undefined ***)this = &PTR_init_00919ec4;
  (*(code *)PTR_close_00919ec8)();
  return;
}


