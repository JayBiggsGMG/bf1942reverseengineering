/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::bf::ClientConnection::StreamManagerStats,std::allocator<dice::bf::ClientConnection::StreamManagerStats>>::~__vec_deleter
 * Entry: 00893348
 * Naming: semantic
 */


/* std::__vec_deleter<dice::bf::ClientConnection::StreamManagerStats,
   std::allocator<dice::bf::ClientConnection::StreamManagerStats> >::~__vec_deleter() */

void __thiscall
std::
__vec_deleter<dice::bf::ClientConnection::StreamManagerStats,std::allocator<dice::bf::ClientConnection::StreamManagerStats>>
::~__vec_deleter(__vec_deleter<dice::bf::ClientConnection::StreamManagerStats,std::allocator<dice::bf::ClientConnection::StreamManagerStats>>
                 *this)

{
  *(undefined4 *)(this + 4) = 0;
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


