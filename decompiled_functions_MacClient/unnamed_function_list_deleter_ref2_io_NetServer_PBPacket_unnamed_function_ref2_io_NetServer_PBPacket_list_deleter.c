/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::ref2::io::NetServer::PBPacket,std::allocator<dice::ref2::io::NetServer::PBPacket>>::__list_deleter
 * Entry: 008489cc
 * Naming: semantic
 */


/* std::__list_deleter<dice::ref2::io::NetServer::PBPacket,
   std::allocator<dice::ref2::io::NetServer::PBPacket> >::__list_deleter() */

void __thiscall
std::
__list_deleter<dice::ref2::io::NetServer::PBPacket,std::allocator<dice::ref2::io::NetServer::PBPacket>>
::__list_deleter(__list_deleter<dice::ref2::io::NetServer::PBPacket,std::allocator<dice::ref2::io::NetServer::PBPacket>>
                 *this)

{
  __list_deleter<dice::ref2::io::NetServer::PBPacket,std::allocator<dice::ref2::io::NetServer::PBPacket>>
  *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<dice::ref2::io::NetServer::PBPacket,std::allocator<dice::ref2::io::NetServer::PBPacket>>
    **)(this + 8) = p_Var1;
  *(__list_deleter<dice::ref2::io::NetServer::PBPacket,std::allocator<dice::ref2::io::NetServer::PBPacket>>
    **)p_Var1 = p_Var1;
  return;
}


