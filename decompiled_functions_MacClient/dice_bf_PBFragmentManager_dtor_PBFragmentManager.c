/*
 * Program: Battlefield 1942
 * Function: dice::bf::PBFragmentManager::~PBFragmentManager
 * Entry: 00418f40
 * Naming: semantic
 */


/* dice::bf::PBFragmentManager::~PBFragmentManager() */

void __thiscall dice::bf::PBFragmentManager::~PBFragmentManager(PBFragmentManager *this)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  PBFragmentManager *local_18 [6];
  
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x10));
  }
  local_18[0] = this + 4;
  local_1c = *(undefined4 *)(this + 8);
  std::__list_deleter<dice::bf::PBFragment,std::allocator<dice::bf::PBFragment>>::erase
            (auStack_20,this,&local_1c,local_18);
  return;
}


