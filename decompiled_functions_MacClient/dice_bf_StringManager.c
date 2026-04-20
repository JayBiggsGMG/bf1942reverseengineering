/*
 * Program: Battlefield 1942
 * Function: dice::bf::StringManager::StringManager
 * Entry: 003e312c
 * Naming: semantic
 */


/* dice::bf::StringManager::StringManager() */

void __thiscall dice::bf::StringManager::StringManager(StringManager *this)

{
  std::__list_deleter<dice::bf::ChatMessage,std::allocator<dice::bf::ChatMessage>>::__list_deleter
            ((__list_deleter<dice::bf::ChatMessage,std::allocator<dice::bf::ChatMessage>> *)this);
  this[0xc] = (StringManager)0x0;
  *(double *)(this + 0x68) = -100.0;
  this[0x70] = (StringManager)0x0;
  *(double *)(this + 0x74) = -100.0;
  return;
}


