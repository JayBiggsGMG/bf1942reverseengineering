/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>::~__vec_deleter
 * Entry: 0088ef80
 * Naming: semantic
 */


/* std::__vec_deleter<dice::bf::GameServer::DisconnectType,
   std::allocator<dice::bf::GameServer::DisconnectType> >::~__vec_deleter() */

void __thiscall
std::
__vec_deleter<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
::~__vec_deleter(__vec_deleter<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
                 *this)

{
  *(undefined4 *)(this + 4) = 0;
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


