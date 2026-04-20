// Original: PBFragmentManager
// Cleaned: PBFragmentManager
// Address: 0x0814DD20


/* dice::bf::PBFragmentManager::PBFragmentManager() */

void __thiscall dice::bf::PBFragmentManager::PBFragmentManager(PBFragmentManager *this)

{
  undefined4 uVar1;
  
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::bf::PBFragment>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)this = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)this + 4) = *(int *)this;
  this[4] = (PBFragmentManager)0x0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0xc0590000;
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}

