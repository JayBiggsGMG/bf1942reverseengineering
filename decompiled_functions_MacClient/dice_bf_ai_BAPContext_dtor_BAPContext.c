/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPContext::~BAPContext
 * Entry: 006f7664
 * Naming: semantic
 */


/* dice::bf::ai::BAPContext::~BAPContext() */

void __thiscall dice::bf::ai::BAPContext::~BAPContext(BAPContext *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  BAPContext *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_10,this,&local_c,local_8);
  return;
}


