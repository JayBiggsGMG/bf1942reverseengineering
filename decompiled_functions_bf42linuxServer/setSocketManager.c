// Original: setSocketManager
// Cleaned: setSocketManager
// Address: 0x083FEF80


/* dice::ref2::io::setSocketManager() */

SocketManager * dice::ref2::io::setSocketManager(void)

{
  SocketManager *this;
  
  this = operator_new(4);
  network::SocketManager::SocketManager(this);
  socketManager = this;
  return this;
}

