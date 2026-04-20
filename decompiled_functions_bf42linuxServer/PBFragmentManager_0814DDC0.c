// Original: ~PBFragmentManager
// Cleaned: PBFragmentManager
// Address: 0x0814DDC0


/* dice::bf::PBFragmentManager::~PBFragmentManager() */

void __thiscall dice::bf::PBFragmentManager::~PBFragmentManager(PBFragmentManager *this)

{
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  std::_List_base<dice::bf::PBFragment,std::allocator<dice::bf::PBFragment>>::clear
            ((_List_base<dice::bf::PBFragment,std::allocator<dice::bf::PBFragment>> *)this);
  std::__default_alloc_template<true,0>::deallocate(*(void **)this,0x18);
  return;
}

