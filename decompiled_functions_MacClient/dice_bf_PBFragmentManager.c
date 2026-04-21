/*
 * Program: Battlefield 1942
 * Function: dice::bf::PBFragmentManager::PBFragmentManager
 * Entry: 00418edc
 * Naming: semantic
 */


/* dice::bf::PBFragmentManager::PBFragmentManager() */

void __thiscall dice::bf::PBFragmentManager::PBFragmentManager(PBFragmentManager *this)

{
  std::__list_deleter<dice::bf::PBFragment,std::allocator<dice::bf::PBFragment>>::__list_deleter
            ((__list_deleter<dice::bf::PBFragment,std::allocator<dice::bf::PBFragment>> *)this);
  this[0xc] = (PBFragmentManager)0x0;
  *(double *)(this + 0x20) = -100.0;
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}


