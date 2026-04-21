// Original: ~StringManager
// Cleaned: StringManager
// Address: 0x08164260


/* dice::bf::StringManager::~StringManager() */

void __thiscall dice::bf::StringManager::~StringManager(StringManager *this)

{
  std::_List_base<dice::bf::ChatMessage,std::allocator<dice::bf::ChatMessage>>::clear
            ((_List_base<dice::bf::ChatMessage,std::allocator<dice::bf::ChatMessage>> *)this);
  std::__default_alloc_template<true,0>::deallocate(*(void **)this,0x60);
  return;
}

