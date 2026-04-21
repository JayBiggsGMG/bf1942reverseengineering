/*
 * Program: Battlefield 1942
 * Function: dice::network::SocketManager::close
 * Entry: 002737bc
 * Naming: semantic
 */


/* dice::network::SocketManager::close() */

void dice::network::SocketManager::close(void)

{
  _WSACleanup();
  return;
}


