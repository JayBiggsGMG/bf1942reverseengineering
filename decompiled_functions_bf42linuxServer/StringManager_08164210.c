// Original: StringManager
// Cleaned: StringManager
// Address: 0x08164210


/* dice::bf::StringManager::StringManager() */

void __thiscall dice::bf::StringManager::StringManager(StringManager *this)

{
  undefined4 uVar1;
  
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::bf::ChatMessage>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)this = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)this + 4) = *(int *)this;
  this[4] = (StringManager)0x0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0xc0590000;
  this[0x68] = (StringManager)0x0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0xc0590000;
  return;
}

