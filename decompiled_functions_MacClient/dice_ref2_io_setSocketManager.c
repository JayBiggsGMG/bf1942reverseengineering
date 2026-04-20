/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::setSocketManager
 * Entry: 002a3df4
 * Naming: semantic
 */


/* dice::ref2::io::setSocketManager() */

SocketManager * dice::ref2::io::setSocketManager(void)

{
  SocketManager *this;
  
  this = operator_new(4);
  if (this != (SocketManager *)0x0) {
    network::SocketManager::SocketManager(this);
  }
  socketManager = this;
  return this;
}


