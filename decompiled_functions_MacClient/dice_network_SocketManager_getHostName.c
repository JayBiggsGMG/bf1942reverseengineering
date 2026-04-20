/*
 * Program: Battlefield 1942
 * Function: dice::network::SocketManager::getHostName
 * Entry: 002739f8
 * Naming: semantic
 */


/* dice::network::SocketManager::getHostName() */

void __thiscall dice::network::SocketManager::getHostName(SocketManager *this)

{
  char acStack_110 [272];
  
  _gethostname(acStack_110,0x100);
  std::string::string((string *)this,acStack_110);
  return;
}


