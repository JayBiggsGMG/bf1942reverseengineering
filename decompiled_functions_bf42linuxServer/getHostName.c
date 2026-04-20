// Original: getHostName
// Cleaned: getHostName
// Address: 0x08445A90


/* dice::network::SocketManager::getHostName() */

SocketManager * __thiscall dice::network::SocketManager::getHostName(SocketManager *this)

{
  allocator local_1c [20];
  
  std::string::string((string *)this,"localhost",local_1c);
  return this;
}

