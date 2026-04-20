/*
 * Program: Battlefield 1942
 * Function: dice::bf::StringManager::~StringManager
 * Entry: 003e3184
 * Naming: semantic
 */


/* dice::bf::StringManager::~StringManager() */

void __thiscall dice::bf::StringManager::~StringManager(StringManager *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  StringManager *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  std::__list_deleter<dice::bf::ChatMessage,std::allocator<dice::bf::ChatMessage>>::erase
            (auStack_10,this,&local_c,local_8);
  return;
}


